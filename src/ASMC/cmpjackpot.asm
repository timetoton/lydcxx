section .text
global cmpjackpot

cmpjackpot:
   mov eax, 5
   cmp edi, eax
   je equal 
   mov eax, 0
   ret

equal:
   add dword [RSI], 1000
   ret
