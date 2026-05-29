section .text
    global _start

_start:
xor rbx, rbx
jmp print

exit:
    mov rax, 60
    mov rdi, 0
    syscall

print:
    cmp rbx, 10
    jge exit
    mov rax, 1 ;# syscall WRITE
    mov rdi, 1 ;# TERMINAL, STDOUT
    mov rsi, msg ;# addr (adress or memory data message)
    mov rdx, len ;# len of msg
    syscall
    inc rbx
    jmp print


section .data
msg db "Je t'aime mon amour !",0xa
len equ $ - msg








; section .text
;     global _start

; _start:

; jmp print

; exit:
;     mov rax, 60
;     mov rdi, 0
;     syscall

; print:
;     mov rax, 1 ;# syscall WRITE
;     mov rdi, 1 ;# TERMINAL, STDOUT
;     mov rsi, msg ;# addr (adress or memory data message)
;     mov rdx, len ;# len of msg
;     syscall
;     jmp exit


; section .data
; msg db 'Hello, World!',0xa
; len equ $ - msg


