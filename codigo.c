#include <stdio.h>
float nCn(float k, float l);
float caPrUn(int h);

float cAcd(int k, int l);
float cApe(int j, int l);
float cAA(int m, int l);
float cES(int l);

void nCl(float k);

int main (){
    int NU=3;
    float prT=0, prFn=0;
    for(int h=1; h<=NU; h++ ){
        prT+=caPrUn(h);
    }
    prFn=nCn(prT, NU);
    nCl(prFn);
    return 0;
}

//Calcular Promedio Unidad 
float caPrUn(int h){
    int nAcd, nApe, nAA;
    float pAcd, pApe, pAA, pES, prUn=0;
    //ACDs
    do {
        printf("Cuantos ACD hay en la unidad %i\n", h);
        scanf("%i", &nAcd);
        if (nAcd<=0){
            printf ("XXXXXXXXXXXX  Ingrese una cantidad valida  XXXXXXXXXXXX\n");
        }
    }while (nAcd<=0);
    pAcd=cAcd(nAcd, h);

    //APEs
    do {
        printf("Cuantos APE hay en la unidad %i\n", h);
            scanf ("%i", &nApe);
            if (nApe<=0){
                printf ("XXXXXXXXXXXX  Ingrese una cantidad valida  XXXXXXXXXXXX\n");
            }
    }while(nApe<=0);
    pApe=cApe(nApe, h);
    //AA
    do {
        printf("Cuantos AA hay en la unidad %i\n", h);
            scanf ("%i", &nAA);
            if (nApe<=0){
                printf ("XXXXXXXXXXXX  Ingrese una cantidad valida  XXXXXXXXXXXX\n");
            }
    }while(nAA<=0);
    pAA=cAA(nAA, h);
    //ES
    pES=cES(h);
    //Total
    prUn+=pAcd+pApe+pAA+pES;
    
    printf ("El promedio de la unidad %i es de %.2f\n", h, prUn);
    

    return prUn;
}

//Calcular ponderado Acd
float cAcd(int k, int l){
    float nAcd, pAcd=0;
    for (int i=1; i<= k; i++){
        do {
            printf("Nota del Acd %i\n", i);
            scanf ("%f", &nAcd);
            if (nAcd<0||nAcd>10){
                printf ("XXXXXXXXXXXX  Ingrese una nota entre 0 a 10  XXXXXXXXXXXX \n");
            }
        }
        while (nAcd<0||nAcd>10);
        pAcd+=nAcd;
    }
    pAcd=(pAcd/k)*.2;
    printf ("Para esta unidad %i el ponderado de ACD es %.2f\n",l , pAcd);
    return pAcd;
}

//Calcular ponderado Ape
float cApe(int k, int l){
    float nApe, pApe=0;
    for (int i=1; i<= k; i++){
        do {
            printf("Nota del Ape %i\n", i);
            scanf ("%f", &nApe);
            if (nApe<0||nApe>10){
                printf ("Ingrese una nota entre 0 a 10 \n");
            }
        }
        while (nApe<0||nApe>10);
        pApe+=nApe;
    }
    pApe=(pApe/k)*.25;
    printf ("Para esta unidad %i el ponderado de APE es %.2f\n",l , pApe);
    return pApe;
}

//Calcular ponderado AA
float cAA(int m, int l){
    float nAA, pAA=0;
    for (int i=1; i<= m; i++){
        do {
            printf("Nota del Ape %i\n", i);
            scanf ("%f", &nAA);
            if (nAA<0||nAA>10){
                printf ("Ingrese una nota entre 0 a 10 \n");
            }
        }
        while (nAA<0||nAA>10);
        pAA+=nAA;
    }
    pAA=(pAA/m)*.2;
    printf ("Para esta unidad %i el ponderado de AA es %.2f\n",l , pAA);
    return pAA;
}

//Calcular ponderado ES
float cES(int l){
    float a, nA, nP, f;
    do{
        printf ("en un rango del 1 al 100, cual es el porcentaje del ABP\n");
        scanf ("%f", &a);
    } while(a<0||a>100);
    a/=100;
    do {
        printf("Nota del ABP\n");
        scanf ("%f", &nA);
        if (nA<0||nA>10){
            printf ("XXXXXXXXXXXX  Ingrese una nota entre 0 a 10  XXXXXXXXXXXX \n");
        }
    }while (nA<0||nA>10);
    nA*=a;
    do {
        printf("Nota del Portafolio\n");
        scanf ("%f", &nP);
        if (nP<0||nP>10){
            printf ("XXXXXXXXXXXX  Ingrese una nota entre 0 a 10  XXXXXXXXXXXX \n");
        }
    }while (nP<0||nP>10);
    nP*=(1-a);
    f=nP+nA;
    f*=0.35;
    printf ("Para esta unidad %i el ponderado de la ES sera %.2f\n", l, f);
    return f;
}

//Nota cualitativa
void nCl(float k){
    if(k>=7){
        printf ("Aprobado\n");
    } else if(k>=2.5){
        printf("supletorio\n");
    }
    else{
        printf("Reprobado\n");
    }
}

//Nota cuantitativa
float nCn(float k, float l){
        k/=l;
    printf("El promedio final es %.2f\n", k);
    return k;
}
