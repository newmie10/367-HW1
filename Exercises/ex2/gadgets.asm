SECTION .text
global  _gadgets
 
_gadgets:
    mov edi, edi
	jmp esp
	jmp ebp
	mov esp, ecx
	ret
