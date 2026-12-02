#include <stdio.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

int main() {
    printf("1. Entrando en estado Dormido por 3 segundos...\n");

    #ifdef _WIN32
        Sleep(3000); // Suspende el hilo por 3000 milisegundos (3 segundos)
    #else
        alarm(3);    // El sistema enviará SIGALRM en 3 segundos
        pause();     // El proceso se duerme hasta recibir la señal
    #endif

    printf("2. Desperté. El pause() ha terminado.\n");
    return 0;
}
