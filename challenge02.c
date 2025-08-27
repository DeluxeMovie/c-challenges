/********************************************************
*    ****  Pontificia Universidad Javeriana  ****
*    Autor: Garcia Angel
*    Fecha: 26 de Agosto de 2025
*    Materia: Sistemas Operativos
*    Docente: John Corredor
*    Objetivo: Challenge 02
*********************************************************/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
int main() {
//declara un puntero nulo
char *q = NULL;
//imprimir un aviso sobre una solicitud de espacio para la cadena de
//caracteres "Goodbye"
printf("Requesting space for \"Goodbye\" \n");
//a q asignarle el tamaño de la cadena goodbye y se le suma uno
//para contar un espacio nulo
q = (char *)malloc(strlen("Goodbye")+1);
//evalua si q es nulo, si lo es, entra al if, de lo contrario sigue su curso
if (!q) {
//mensaje de error
perror("Failed to allocate space because");
exit(1);
}
//imprime un aviso que dice que se copiará la cadena de caracteres
//"Goodbye" en la variable q en la dirección de memoria de este mismo
printf("About to copy \"Goodbye\" to q at address %p \n", q);
//copia la cadena "Goodbye" en la variable q
strcpy(q, "Goodbye");
//avisa que se ha copiado la cadena de caracteres exitosamente
printf("String copied\n");
//imprime la variable q
printf("%s \n", q);
//libera memoria
free(q);
return 0;
}
