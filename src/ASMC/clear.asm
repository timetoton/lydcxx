; See the LICENSE file for license information.

section .data
    clear_seq db 27, '[2J', 27, '[H'
    clear_len equ $ - clear_seq

section .text
    global TClear

TClear:
    mov rax, 1
    mov rdi, 1
    lea rsi, [rel clear_seq]
    mov rdx, clear_len
    syscall
    ret
