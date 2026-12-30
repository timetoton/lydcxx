; money rdi 
; state rsi

section .rodata
   msg: db "You're bankrupt Looks like the cat will be hels as collateral forever", 
   len: equ $ - msg

section .text
   global asmiswin


asmiswin:
    mov eax, 2000000 
    cmp dword [rdi], eax 
    jne .comparem

    movzx eax, byte [rsi]
    xor eax, 1
    mov byte [rsi], al
    ret
.comparem:
   cmp dword [rdi], 0
   jg .compareequal
   mov byte [rsi], 0
   mov rax, 1
   mov rdi, 1
   mov rsi, msg
   mov rdx, len
   syscall
   xor eax, eax 
   ret

.compareequal:
   mov byte [rsi], 1
   mov eax, 1
   ret
