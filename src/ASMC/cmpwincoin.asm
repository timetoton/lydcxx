section .text
global cmpwin

; rsi = money (address)
; rdx = bid (address)
; edi = random value
; ecx = pay

cmpwin:
	mov ecx, dword [rsi] ; ecx = money value
	add ecx, dword [rdx] ; ecx + bid (If the player wins, the bet will be returned!)
	mov dword [rdx], 0

	lea ecx, [rcx*2] ; ecx * 2
	cmp edi, 4
	je payment

	; losing branch22
	shr dword [rsi], 1
	mov eax, 1
	ret


payment:
	add dword[rsi], ecx
	mov eax,0
	ret



