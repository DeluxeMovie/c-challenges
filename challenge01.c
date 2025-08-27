/*    ****  Pontificia Universidad Javeriana  ****
*    Autor: Garcia Angel
*    Fecha: 26 de Agosto de 2025
*    Materia: Sistemas Operativos
*    Docente: John Corredor
*    Objetivo: Challenge 01
*********************************************************/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
//asignar espacio de memoria suficiente a las variables
char *p = malloc(100 * sizeof(char));
char *q = malloc(100 * sizeof(char));
//imprimir la dirección de p con ayuda del formato "%p"
//se utiliza el ampersand para obtener la dirección de memoria de la variable
printf("Address of p = %p\n",&p);
//copiar en la variable p la cadena de caracteres 
strcpy(p, "Hello, I'm the best in Operating Systems!!!");
//imprimir la variable p con ayuda del formato "%s"
printf("%s\n",p);
//imprimir mensaje que avisa sobre copiar la cadena de caracteres 
//\"Goodbye\" a la variable q
printf("About to copy \"Goodbye\" to q\n");
//copiar \"Goodbye\" en la variable q
strcpy(q, "Goodbye");
//imprimir un aviso sobre que se copio con exito la cadena en la variable q
printf("String copied\n");
//imprimir la variable q
printf("%s\n", q);
//liberar la memoria 
free(q);
free(p);
return 0;
}
