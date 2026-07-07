#include <stdio.h>

// Prototipos de funciones unificados y corregidos
float calcular(int unidad, const char * actividad, float Ponderado);
float promedioUnidad(int unidad);
float cES(int unidad);
void nCl(float nota);
float nCn(float nota, float unidad);

int main (){
    int NU = 3;
    float prT = 0, prFn = 0;
    
    for(int unidad = 1; unidad <= NU; unidad++ ){
        prT += promedioUnidad(unidad);
    }
    
    prFn = nCn(prT, NU);
    nCl(prFn);
    
    return 0;
}

// Calcular Promedio de la unidad 
float promedioUnidad(int unidad){
    float pAcd, pApe, pAA, pES, prUn = 0;
    
    // ACDs (20%)
    pAcd = calcular(unidad, "ACD", 0.2);
    // APEs (25%)
    pApe = calcular(unidad, "APE", 0.25);
    // AA (20%)
    pAA = calcular(unidad, "AA", 0.2);
    // ES (35%)
    pES = cES(unidad);
    
    prUn = pAcd + pApe + pAA + pES;
    
    printf("El promedio de la unidad %i es de %.2f\n\n", unidad, prUn);
    return prUn;
}

//Calcula todos los ponderados
float calcular(int unidad, const char * actividad, float ponderado){
    int cantidad;
    float promedio = 0;
    float notaPromedio = 0;
    
    do {
        printf("Cuantos %s hay en la unidad %i?\n", actividad, unidad);
        scanf("%i", &cantidad);
        if (cantidad <= 0){
            printf("XXXXXXXXXXXX  Ingrese una cantidad valida  XXXXXXXXXXXX\n");
        }
    } while (cantidad <= 0);
    
    float notas;
    for (int individual = 1; individual <= cantidad; individual++){
        do {
            printf("Nota del %s %i (en un rango de 0 a 10):\n", actividad, individual);
            scanf("%f", &notas);
            if (notas < 0 || notas > 10){
                printf("Ingrese una nota entre 0 a 10 \n");
            }
        } while (notas < 0 || notas > 10);
        
        promedio += notas;
    }
    
    notaPromedio = (promedio / cantidad) * ponderado;
    printf("Para esta unidad %i el ponderado de %s es %.2f\n\n", unidad, actividad, notaPromedio);
    return notaPromedio;
}

// Calcular ponderado Evaluacion Sumativa
float cES(int unidad){
    float porcentajeAbp, notaAbp, notaPortafolio, notaEs;
    
    do {
        printf("En un rango del 1 al 100, cual es el porcentaje del ABP?\n");
        scanf("%f", &porcentajeAbp);
    } while(porcentajeAbp < 0 || porcentajeAbp > 100);
    
    porcentajeAbp /= 100;
    
    do {
        printf("Nota del ABP (0-10):\n");
        scanf("%f", &notaAbp);
        if (notaAbp < 0 || notaAbp > 10){
            printf("XXXXXXXXXXXX  Ingrese una nota entre 0 a 10  XXXXXXXXXXXX \n");
        }
    } while (notaAbp < 0 || notaAbp > 10);
    notaAbp *= porcentajeAbp;
    
    do {
        printf("Nota del Portafolio (0-10):\n");
        scanf("%f", &notaPortafolio);
        if (notaPortafolio < 0 || notaPortafolio > 10){
            printf("XXXXXXXXXXXX  Ingrese una nota entre 0 a 10  XXXXXXXXXXXX \n");
        }
    } while (notaPortafolio < 0 || notaPortafolio > 10);
    
    notaPortafolio *= (1 - porcentajeAbp);
    
    notaEs = notaPortafolio + notaAbp;
    notaEs *= 0.35;
    
    printf("Para esta unidad %i el ponderado de la ES sera %.2f\n\n", unidad, notaEs);
    return notaEs;
}

// Nota cualitativa
void nCl(float nota){
    if(nota >= 7){
        printf("Estado: Aprobado\n");
    } else if(nota >= 2.5){
        printf("Estado: Supletorio\n");
    } else {
        printf("Estado: Reprobado\n");
    }
}

// Nota cuantitativa
float nCn(float nota, float unidad){
    nota /= unidad;
    printf("\nEl promedio final es %.2f\n", nota);
    return nota;
}
