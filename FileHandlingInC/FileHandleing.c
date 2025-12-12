#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>   // sleep() ke liye Linux
// Windows me: #include <windows.h>

int main() {
    for(int i=1; i<=3; i++) {
        printf("Task run %d\n", i);
        system("echo Hello from automation!"); // Windows: cmd me hello print
        sleep(2); // 2 sec wait
    }
    return 0;
}
