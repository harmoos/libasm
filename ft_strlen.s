global ft_strlen

section .text

ft_strlen:
    xor rcx, rcx

.loop:
    mov bl, [rdi + rcx]
    cmp bl, 0
    je .exit
    inc rcx
    jmp .loop

.exit:
    mov rax, rcx
    ret

