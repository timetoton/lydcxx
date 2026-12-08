section .text
global cmpjackpot

cmpjackpot:
   xor eax,eax
   mov ecx, dword [rdx]
   lea ecx, [rcx*2 + 1000]
   cmp edi,777
   cmove eax,ecx
   add dword[rsi], eax
   ret
