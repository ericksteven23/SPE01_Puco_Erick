# SPE01_Puco_Erick

¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
Ocurre exactamente cuando la ejecución entra al bucle while

¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por
qué sucede esto?
El programa imprimirá el primer conteo y luego quedara colgado indefinidamente sin avanzar.

¿Por qué cree que es necesario declarar la variable global como volatile?
Porque el copilador optimizar el codigo asumiendo que las variables solo cambian dentro del main. Como el tiempo es modificado de manera asincrona por interrupcion, "volatile" obliga al programa a leer siempre el valor real.

¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
Sleep()= es una funcion simple que detiene el programa por un tiempo definido 
alarm()+Pause()= funciona procesos asincronos
