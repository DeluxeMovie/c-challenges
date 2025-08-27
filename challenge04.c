/********************************************************
*    ****  Pontificia Universidad Javeriana  ****
*    Autor: Garcia Angel
*    Fecha: 26 de Agosto de 2025
*    Materia: Sistemas Operativos
*    Docente: John Corredor
*    Objetivo: Challenge 04
*********************************************************/


#include <stdlib.h>
#include <stdio.h>

int main() {
//Inicializar las variables como enteros
int n, i, *ptr, sum = 0;
//Pedir por teclado el número de elementos a usar
printf("Enter number of elements: ");
scanf("%d", &n);
//Asignarle espacio de memoria a ptr a partir del número de elementos
//que se pidieron por teclado e inicializar la memoria en 0
ptr = (int*) calloc(n, sizeof(int));
//Si ptr es nulo entonces mostrar un mensaje de error, de lo contrario seguir con el curso
if(ptr == NULL) {
printf("Error! memory not allocated.");
exit(0);
}
//Bucle para recorrer ptr y almacenar valores que entran por teclado a cada entero del ptr
for(i = 0; i < n; ++i) {
//pedir por teclado los elementos que tendrá dentro ptr
printf("Enter elements %d : ", i+1);
scanf("%d", ptr + i);
//realizar la sumatoria de todos los elementos que tiene ptr
sum += *(ptr + i);
}
//imprimir la suma de los elementos de ptr
printf("Sum = %d\n", sum);
//liberar memoria
free(ptr);
return 0;
}
