/********************************************************
*    ****  Pontificia Universidad Javeriana  ****
*    Autor: Garcia Angel
*    Fecha: 26 de Agosto de 2025
*    Materia: Sistemas Operativos
*    Docente: John Corredor
*    Objetivo: Challenge 05
*********************************************************/

#include <stdlib.h>
#include <stdio.h>

int main() {
//Inicializa las variables como enteros
int *ptr, i , n1, n2;
//Obtener por teclado el tamaño del primer puntero
printf("Enter size: ");
scanf("%d", &n1);
//Asignar memoria de tamaño n1 a ptr
ptr = (int*) calloc(n1, sizeof(int));
//Imprime un aviso sobre que se mostrará en pantalla las direcciones de memoria de ptr
printf("Addresses of previously allocated memory: ");
//Recorre ptr
for(i = 0; i < n1; ++i){
//Imprime las direcciones de memoria que estan en ptr
printf("\n\np = %p\n", ptr+i);
}
//Obtener por teclado el nuevo tamaño que tendrá ptr
printf("Enter the new size: ");
scanf("%d", &n2);
//Relocaliza la memoria con tamaño n2 que fue ingresado por teclado
ptr = (int*) realloc(ptr, n2 * sizeof(int));
//Imprime un aviso sobre que se mostrará en pantalla las nuevas direcciones de memoria de ptr
printf("Addresses of newly allocated memory: ");
//Recorre ptr
for(i = 0; i < n2; ++i){
//Imprime las direcciones que estan en ptr
printf("\n\np = %p\n", ptr+i);
}
//Libera la memoria
free(ptr);
return 0;
}
