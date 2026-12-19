bits 32
global _start
extern start_os
extern main

section .text
	align 4
	dd 0x1BADB002		 ; magic
	dd 0x00			 ; flags
	dd - (0x1BADB002 + 0x00) ; checksum

_start:
	cli
	mov esp, stack
	call start_os
	; do other stuff
	call main
	hlt

section .bss
resb 8192
stack:




