
global tobinary 

section .text 
tobinary:
    mov eax, edi 
    mov ecx, 32  
.loop:
    shl eax, 1 
    jc  print_one ;
    mov eax, 0 ;
    jmp print_done;
print_one:
    mov eax , 1;
print_done:
.loop:
    jmp .loop
    ret
