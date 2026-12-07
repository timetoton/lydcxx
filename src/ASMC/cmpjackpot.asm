section .text
global cmpjackpot

cmpjackpot:
   xor eax,eax
   lea ecx, [edx + 1000]
   cmp edi,777
   cmove eax,ecx
   add dword[rsi], eax
   ret
