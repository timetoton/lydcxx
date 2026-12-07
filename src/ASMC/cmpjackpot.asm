section .text
global cmpjackpot

cmpjackpot:
   xor eax,eax
   mov ecx,500
   cmp edi,777
   cmove eax,ecx
   add dword[rsi], eax
   ret
