section .text

global COMPAREWIN

; rsi = money (address)
; edi = random value
; edx = input
; r10d = pay

;cmpwin:
;	mov r10d, dword [rsi]

;	lea r10d, [r10*2]
;	cmp edi, edx
;	je payment
;
;	; losing branch22
;	shr dword [rsi], 1
;	mov eax, 1
;	ret

;payment:
;	add dword[rsi], r10d
;	xor eax,eax
;	ret



COMPAREWIN:
    MOV EAX, DWORD [RSI]
    MOV ECX, EAX
    SHR ECX, 1

    CMP EDI, EDX

    LEA EDX, [RAX*2]
    CMOVE ECX, EDX
    MOV DWORD [RSI], ECX

    SETNE AL
    MOVZX EAX, AL
    RET 
