/*3.3.7. La asignatura Algoritmos 1 al final del dictado cuenta con las notas del 1er. y 2do. parcial de todos sus
alumnos. Se requiere determinar la categoría que le corresponde a cada uno de ellos: “Promocionó”,
“Regularizó”, o “Libre”. 
Se cuenta con los datos nro. de libreta universitaria y las notas el primer y
segundo parcial. 
El parcial se aprueba con nota >= 6. Las condiciones para cada categoría son:
- Para promocionar: aprobados los 2(dos) parciales y el promedio de ambos debe ser mayor o igual
a 7 (siete).
- Para regularizar: aprobados los 2(dos) parciales.
- Libre: si desaprueba al menos un parcial.
Para cada alumno, mostrar: libreta universitaria, las notas de ambos parciales y la categoría
correspondiente.
*Nota: La solución debe incluir:
- Una función que devuelva true en el caso que el parcial esté aprobado y false en caso contrario.
- Una función que retorne el promedio de 2 notas que se reciben como parámetros. */


#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int libretaU;
float parcial1, parcial2, promedio;
char condicion[15];

void ingresarDatos();
bool estadoParcial(float);
void categoria();
float calcularPromedio(float, float);
void mostrarDatos();

int main(){
	ingresarDatos();
	promedio=calcularPromedio(parcial1,parcial2);
	categoria();
	mostrarDatos();
	
	return 0;
}

void ingresarDatos(){
	printf("Ingrese el numero de libreta universitaria del alumno \n");
	scanf("%d",&libretaU);
	printf("Ingrese la nota del primer parcial \n");
	scanf("%f", &parcial1);
	printf("Ingrese la nota del segundo parcial \n");
	scanf("%f", &parcial2);
}

float calcularPromedio(float pParcial1, float pParcial2){
	return (pParcial1+pParcial2)/2;
};
void categoria(){
	if (parcial1>=7 && parcial2>=7 && promedio>=7 ){
		strcpy(condicion, "PROMOCIONAL" );
		
	}
	else if (parcial1>=6 && parcial2>=6){
		strcpy(condicion, "REGULAR" );
	}
	else{
		strcpy(condicion, "LIBRE" );
	};
	
};

bool estadoParcial(float pParcial){
	if (pParcial>=6 ){
		return true;
		}
		else{
			return false;
		}
	} 

void mostrarDatos(){
	printf ("LIBRETA UNIVERSITARIA NRO: %d \n ",libretaU);
	printf("NOTA PRIMER PARCIAL: %.2f ESTADO: %s \n", parcial1,estadoParcial(parcial1) ? "TRUE":"FALSE");
	printf("NOTA SEGUNDO PARCIAL: %.2f ESTADO: %s \n", parcial2,estadoParcial(parcial2)? "TRUE":"FALSE");	
	printf("PROMEDIO: %.2f\n", promedio);
    printf("CONDICION: %s\n",condicion);
	
	
	
}
