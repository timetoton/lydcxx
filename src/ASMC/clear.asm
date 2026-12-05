; See the LICENSE file for license information.


section .text
    global TClear

TClear:
    mov rax, 0x00485b1b4a325b1b 
    push rax 
    mov rax, 1 
    mov rdi, 1
    mov rsi, rsp 
    mov rdx, 7 
    syscall
    add rsp, 8

    ret

section .note.GNU-stack noalloc noexec nowrite progbits
