#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Hello 1\n");    // \n ensure kare buffer flush
    fflush(stdout);         // turant print karne ke liye
    system("cls");           // screen clear
    printf("Hello 2\n");    
    return 0;
}
