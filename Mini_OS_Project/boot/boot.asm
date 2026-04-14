[org 0x7c00]
[bits 16]

start:
    cli
    mov ax, 0x07C0
    add ax, 288
    mov ss, ax
    mov sp, 4096

    mov ax, 0x07C0
    mov ds, ax

    ; 加载内核（假设紧接着）
    mov si, kernel_load_msg
    call print

    mov bx, 0x1000   ; 加载地址
    mov dh, 15       ; 扇区数
    call disk_load

    jmp 0x0000:0x1000

print:
    mov ah, 0x0E
.loop:
    lodsb
    cmp al, 0
    je .done
    int 0x10
    jmp .loop
.done:
    ret

disk_load:
    mov ah, 0x02
    mov al, dh
    mov ch, 0
    mov cl, 2
    mov dh, 0
    mov dl, 0x80
    int 0x13
    ret

kernel_load_msg db "Loading kernel...", 0

times 510-($-$$) db 0
dw 0xAA55