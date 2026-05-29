global ft_strcmp

section .text

ft_strcmp:
    xor rcx, rcx

.loop:
    movzx rax, byte [rdi + rcx]
    movzx rdx, byte [rsi + rcx]

    cmp rax, rdx
    jne .exit

    cmp rax, 0
    je .exit

    inc rcx
    jmp .loop

.exit:
    sub rax, rdx
    ret

