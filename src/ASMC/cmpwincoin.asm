section .text
global cmpwin

; rsi = money (address)
; rdx = bid (address)
; edi = random value
; ecx = input
; r10d = pay

cmpwin:
	mov r10d, dword [rsi] ; ecx = money value
	add r10d, dword [rdx] ; ecx + bid (If the player wins, the bet will be returned!)
	mov dword [rdx], 0

	lea r10d, [r10*2] ; ecx * 2
	cmp edi, ecx
	je payment

	; losing branch22
	shr dword [rsi], 1
	mov eax, 1
	ret


payment:
	add dword[rsi], r10d
	mov eax,0
	ret



