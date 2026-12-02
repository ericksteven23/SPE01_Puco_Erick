#include <stdio.h>
#include <signal.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

// Esta función es exactamente igual a tu original
void despertador(int num_senal) {
    printf("RIIING. Señal recibida: %d\n", num_senal);
}

int main() {
#ifdef _WIN32
    signal(SIGABRT, despertador); // En Windows usamos SIGABRT en lugar de SIGALRM
    printf("1. Entrando en estado Dormido...\n");
    Sleep(3000);                  // Espera 3 segundos
    raise(SIGABRT);               // Dispara la señal manualmente para despertar
#else
    signal(SIGALRM, despertador); // En Linux queda 100% intacto
    printf("1. Entrando en estado Dormido...\n");
    alarm(3);
    pause();
#endif

    printf("2. El pause() ha terminado. Saliendo del programa.\n");
    return 0;
}
