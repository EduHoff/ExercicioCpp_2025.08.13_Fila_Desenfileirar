#include <iostream>
#include "portable_utils.h"
#define TAM 10

using namespace std;

void imprimir_vetor(int vetor[TAM]){
    cout << "\n";
    for(int i = 0; i < TAM; i++){
        if(i != TAM -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }
}

void fila_enfileirar(int fila[TAM], int valor, int *tras) {
    if (*tras == TAM-1) {
        cout << "\nFila cheia";
    }else {
        *tras = *tras + 1;
        fila[*tras] = valor;
    }
}

void fila_desenfileirar(int fila[TAM], int *valorRetirado, int *tras) {
    if (0 > *tras) {
        cout << "\nA fila ja esta vazia";
        *valorRetirado = -1;
    }else {
        *valorRetirado = fila[0];
        for (int i=0; i<=TAM-1;i++) {
            if (i != TAM-1) {
                fila[i] = fila[i+1];
            }else {
                fila[i] = 0;
            }
        }
        *tras = *tras - 1;
    }
}

int main(){

    int tras=-1;
    //int frente=0;
    int fila[TAM] = {0,0,0,0,0,0,0,0,0,0};
    int valorRetirado;
    //int tamanho = tras - frente + 1

    Clear();
    imprimir_vetor(fila);

    for (int i=1; i<=11; i++) {
        fila_enfileirar(fila, i, &tras);
        imprimir_vetor(fila);
    }

    cout << "\n--------------------------------------------------";

    for (int i=11; i>=1; i--) {
        fila_desenfileirar(fila, &valorRetirado, &tras);
        if (valorRetirado != -1) {
            cout << "\nValor retirado: " << valorRetirado;
        }
        imprimir_vetor(fila);
    }

//OBS.: o exercício original utilizava as váriaveis tras=-1 e frente=0 para esse algoritmo e funcionava apenas uma vez, depois de enfileirar tudo e desifileirar, não era possível enfileirar de novo. O meu algoritmo atual não é o mais eficiente (aparentemente ele é O(n)), mas isso não importa muito. Mas para fins educativos, um algoritmo mais eficiente seria o de enfileiramento circular que possue o frente e tras.

    return 0;
}