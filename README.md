# lyd

Маленькое терминальное казино для Linux на C++23. Стартуешь с 1000 кредитов, цель — накопить 2kkk, иначе игра кончается.

![Скриншот игры](image.jpg)

## Как собрать

Нужны CMake 3.20+, NASM и компилятор с C++23 (я собирал на GCC 16.2.1).

```bash
cmake -S . -B build
cmake --build build
./build/lyd
```

## Структура

```
.
├── CMakeLists.txt          сборка, C++23 + NASM, список исходников
├── compile_flags.txt       флаги для clangd
├── LICENSE                 MIT
├── README.md
│
├── include/                заголовки
│   ├── Data.hpp                        структуры PlayerData и Dialog
│   ├── Games/
│   │   ├── coin.h                      интерфейс игры в монетку
│   │   └── slots.h                     интерфейс слотов
│   ├── main/
│   │   └── iswin.h                     проверка победы/проигрыша
│   ├── io/
│   │   ├── controller.h                обработка выбора из меню
│   │   ├── GetInput.h                  ввод числа
│   │   ├── getinputcoin.h              выбор стороны монетки
│   │   └── makebid.h                   ставка
│   ├── Renderer/
│   │   ├── balance.h                   вывод баланса
│   │   ├── getcolorforbalance.h        цвет баланса
│   │   ├── history.h                   вступление
│   │   ├── menu.h                      меню
│   │   ├── splash.h                    заставка
│   │   └── TerminalColorANSI.h         ANSI-цвета
│   └── Tlib/
│       └── Tlib.h                      очистка экрана, диалоги, рандом
│
└── src/                    код
    ├── ASMC/
    │   ├── clear.asm                   очистка экрана через syscall
    │   ├── cmpjackpot.asm              проверка джекпота (777), возврат ставки
    │   └── cmpwincoin.asm              исход игры в монетку, удвоение/списание половины
    ├── games/
    │   ├── coin.cc                     монетка: выбор стороны, анимация, выплата через cmpwin
    │   └── slots.cc                    слоты: рандом 100..777, ставка, выплата через cmpjackpot
    ├── io/
    │   ├── controller.cc               запуск действия по пункту меню
    │   ├── GetInput.cc                 чтение ввода
    │   ├── getinputcoin.cc             ввод и проверка стороны монетки
    │   └── makebid.cc                  списание ставки
    ├── main/
    │   ├── main.cc                     точка входа, главный цикл
    │   └── iswin.cc                    конец игры при 2kkk или нуле
    ├── renderer/
    │   ├── balance.cc                  строка баланса
    │   ├── getcolorforbalance.cc       красный до 500, иначе зелёный
    │   ├── history.cc                  диалог с банком
    │   ├── menu.cc                     пункты меню
    │   └── splash.c                    логотип
    └── Tlib/
        └── Tlib.cc                     Tclear, Playdialog, TRandom
```

## Кратко

`main.cc` крутит цикл: очистка экрана, заставка, проверка конца игры, баланс, меню, ввод, `controller`. `controller` по цифре запускает слоты, игру в монетку или выходит. Слоты через `makebid` списывают ставку с `PlayerData`, крутят `Tlib::TRandom(100, 777)` и отдают число в ассемблерную `cmpjackpot`: при 777 она возвращает на баланс ставку плюс 1000, иначе выплаты нет. В монетке `getinputcoin` спрашивает сторону (0 или 1), `Tlib::TRandom(0, 1)` определяет результат, `animate` проигрывает анимацию, а ассемблерная `cmpwin` при угадывании удваивает баланс, иначе списывает половину. Весь вывод в терминал — в `renderer`, очистка экрана — ассемблерная `TClear` из `clear.asm`, обёрнутая в `Tlib`.

## Лицензия

MIT, см. [LICENSE](LICENSE).
