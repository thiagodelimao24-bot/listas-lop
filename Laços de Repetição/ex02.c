#include <stdio.h>
#include <windows.h>

void main(){
    SetConsoleOutputCP(CP_UTF8);    
    for(int i = 0; i < 10; i+=2){
        printf("%dº colocado(o)\n" , i);
    }
     getch();
}