#include <stdio.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

int main() {
    printf("1. Entrando en estado Dormido (Asleep)...\n");

    #ifdef _WIN32
        Sleep(INFINITE); // Suspende el proceso indefinidamente en Windows
    #else
        pause();         // Suspende el proceso indefinidamente en Linux
    #endif

    printf("Este mensaje nunca se mostrará.\n");
    return 0;
}
