# SPE01_Puco_Erick

1.- ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
Ocurre exactamente cuando la ejecución entra al bucle while.

2.- ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por
qué sucede esto?
El programa imprimirá el primer conteo y luego quedara colgado indefinidamente sin avanzar.

3.- ¿Por qué cree que es necesario declarar la variable global como volatile?
Porque el copilador optimizar el codigo asumiendo que las variables solo cambian dentro del main. Como el tiempo es modificado de manera asincrona por interrupcion, "volatile" obliga al programa a leer siempre el valor real.

4.- ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
Sleep()= es una funcion simple que detiene el programa por un tiempo definido. 
alarm()+Pause()= Duerme el proceso y cuando es tiempo envía una "SIGALARM" que ejecuta una función especial.

Conclusión:
.-Esta practica fue muy útil ya que pude implementar un programa con el uso de SIGALARM para que despierte al proceso cada segundo y ejecutar una función especifica.
.-Comprendi como volatile funciona y como lo podria usar en mis propios programas.
