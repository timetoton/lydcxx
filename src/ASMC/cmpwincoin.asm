section .text
global cmpwin

; rsi = money (address)
; edi = random value
; edx = input
; r10d = pay

cmpwin:
	mov r10d, dword [rsi]

	lea r10d, [r10*2]
	cmp edi, edx
	je payment

	; losing branch22
	shr dword [rsi], 1
	mov eax, 1
	ret

payment:
	add dword[rsi], r10d
	xor eax,eax
	ret



