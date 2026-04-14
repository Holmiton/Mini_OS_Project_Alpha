a Mini Operating System

compile command:

nasm -f bin boot/boot.asm -o boot.bin

gcc -m32 -ffreestanding -c kernel/*.c
ld -m elf_i386 -T linker.ld -o kernel.bin kernel/*.o

cat boot.bin kernel.bin > os.img

qemu-system-x86_64 -drive format=raw,file=os.img