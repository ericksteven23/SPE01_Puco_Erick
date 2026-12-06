#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

void manejador_alarma(int num_senal);

#ifdef _WIN32
    #include <windows.h>
    #define SIGALRM SIGABRT
    static int _win_segundos = 0;
    #define alarm(seg) (_win_segundos = (seg))
    #define pause() do { \
        if (_win_segundos > 0) { \
        Sleep(_win_segundos * 1000); \
        _win_segundos = 0; \
        signal(SIGALRM, manejador_alarma); \
        raise(SIGALRM); \
}\
    } while(0)
#else
    #include <unistd.h>
#endif

volatile sig_atomic_t tiempo = 0;

void manejador_alarma(int num_senal) {
    (void)num_senal;
    if (tiempo > 0) {
        printf("Faltan %d segundos...\n", (int)tiempo);
        tiempo--;
        alarm(1);
    } else {
        printf("BOOM\n");
        exit(0);
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Uso correcto: %s <segundos>\n", argv[0]);
        return 1;
    }

    tiempo = atoi(argv[1]);

    if (tiempo <= 0) {
        printf("Error: Ingrese un numero de segundos mayor a 0.\n");
        return 1;
    }

    signal(SIGALRM, manejador_alarma);
    alarm(1);

    while (1) {
        pause();
    }

    return 0;
}
