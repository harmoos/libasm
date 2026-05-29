global ft_strcpy

section .text

ft_strcpy:
    xor rcx, rcx
    mov rax, rdi

.loop:
    mov bl, [rsi + rcx]
    mov [rdi + rcx], bl

    cmp bl, 0
    je .exit
    
    inc rcx
    jmp .loop

.exit:
    ret

