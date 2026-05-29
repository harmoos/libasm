global ft_strdup
extern malloc
extern ft_strlen
extern ft_strcpy

section .text

ft_strdup:
    call ft_strlen
    push rdi

    inc rax
    mov rdi, rax
    call malloc wrt ..plt

    cmp rax, 0
    je .error

    mov rdi, rax
    pop rsi

    call ft_strcpy
    ret

.error:
    pop rdi
    ret