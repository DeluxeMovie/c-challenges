/********************************************************
*    ****  Pontificia Universidad Javeriana  ****
*    Autor: Garcia Angel
*    Fecha: 26 de Agosto de 2025
*    Materia: Sistemas Operativos
*    Docente: John Corredor
*    Objetivo: challenge 03
*********************************************************/

#include <stdio.h>
#include <stdlib.h>

int main(){
   //Crear un puntero de tipo entero
   int *ptr;
   //Al puntero asignarle espacio en memoria para 15 enteros
   ptr = malloc(15*sizeof(*ptr));
   //Mientras el puntero sea diferente de nulo entra al if, de lo contrario sigue su curso
   if(ptr != NULL){
	//Al sexto entero asignarle el número 480
	*(ptr+5) = 480;
	//Imprimir el valor del sexto entero con ayuda del especificador %d
	printf("Value of the 6th integer is %d \n",*(ptr+5));
	//liberar la memoria
	free(ptr);
   } else {
	//en caso contrario imprime un mensaje de error y retorna 1
	printf("La asignación de memoria falló\n");
	return 1;
   }
   return 0;
  }
