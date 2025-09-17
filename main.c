#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "quicksort.h"

#define TAMANHO 100000

int main(){

     int V[TAMANHO];

    srand(time(NULL));
    for(int i =0; i< TAMANHO; i++) V[i] = rand() % 9999999999999;


    clock_t T0 = clock();
    QuickSort(V,0, TAMANHO -1);
    clock_t TF = clock();
       
    double TempoCPU = ((double)TF - T0) / CLOCKS_PER_SEC;


    ExibirVetor(V, TAMANHO);
    printf("\nTempo de CPU: %f", TempoCPU);

}