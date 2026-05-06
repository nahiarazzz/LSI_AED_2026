/*Para verificar si las personas están autorizadas a circular en el marco de la pandemia, una aplicación
requiere el ingreso de la terminación del DNI y el día de la semana en números (1-Lunes 2-Martes 3-
Miércoles 4-Jueves 5-Viernes 6-Sábado 7-Domingo). Las terminaciones pares pueden circular los
Lunes, Miércoles y Viernes, y las impares, los Martes, Jueves y Sábados. El día Domingo no puede
circular nadie. Mostrar por pantalla los datos y una leyenda que indique "Autorizado" o "No
autorizado", según corresponda, como se observa en la imagen:
Descargar el archivo base disponible en el aula virtual y completar las partes indicadas con:
COMPLETAR 
- esPar(): retornar verdadero si la terminación del DNI es par, falso en caso contrario.
- imprimirDiaEnLetras(): completar el switch para imprimir el nombre del día correspondiente.
- determinaAutorizacion(): declarar la variable autorizado y asignarle el resultado de evaluar si la
persona está autorizada a circular, considerando la terminación del DNI y el día de la semana. */

#include <stdio.h>
#include<string.h>
#include <stdbool.h>
#include <math.h>
double dni;
int dia;
bool esPar(double);
void ingresarDatos(double * dni, int * dia );
void imprimirDiaEnLetras();
void determinaAutorizacion();


int main(){
	

	ingresarDatos(&dni, &dia);
	esPar(dni);
	imprimirDiaEnLetras();
	determinaAutorizacion();
	return 0;
};
void ingresarDatos(double *dni, int * dia ){
	printf("Ingrese su DNI");
	scanf("%lf", dni);
	printf("Ingrese el dia de la semana en numeros: \n \n \t 1-Lunes \n \t 2-Martes \n \t 3- Miércoles \n \t 4-Jueves \n \t 5-Viernes\n \t 6-Sábado \n \t 7-Domingo \n");
	scanf("%d", dia);
};

bool esPar(double dni){
	int resto;
	resto=fmod(dni,2);
	if (resto==0){
		return true;
	}
	else {
		return false;
	}
};

void imprimirDiaEnLetras(){
	switch (dia){
		case 1:
			printf("LUNES \n");
			break;
		case 2:
			printf("MARTES \n");
			break;
		case 3:
			printf("MIERCOLES \n");
			break;
		case 4:
			printf("JUEVES \n");
			break;
		case 5:
			printf("VIERNES \n");
			break;
		case 6:
			printf("SABADO \n");
			break;
		case 7:
			printf("DOMINGO \n");
			break;
		default:
			printf("dia no valido");
	}
};

void determinaAutorizacion(){
	if (esPar(dni)==true && (dia==1 || dia==3 || dia==5)){
		printf("AUTORIZADO A CIRCULAR");
	} 
	else if (esPar(dni)==false && (dia==2 || dia==4 || dia==6)){
		printf("AUTORIZADO A CIRCULAR");
	}
	else {
		printf("NO AUTORIZADO A CIRCULAR");
	}
};

