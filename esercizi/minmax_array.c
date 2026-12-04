/* 
03/12/2026
scrivere una funzione che, dato un array di 10 numeri casuali,
restituisca il valore più piccolo e più grande (usando i puntatori)
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void inizializza_casuale(int array[], int len); // inizializza array con valori casuali
void cerca_min_max(int array[], int len, int* min, int* max);

int main(){
    // inizializzo il generatore di numeri casuali
    srand(time(NULL));
    // creo il vettore di numeri casuali
    int vettore[10];
    inizializza_casuale(vettore, 10);
    // cerco minimo e massimo e lo salvo nelle variabili
    int minimo, massimo;
    cerca_min_max(vettore, 10, &minimo, &massimo);

    //stampo array e minimo e massimo
    for(int i = 0; i < 10; i++){
        printf("%d ", vettore[i]);
    }
    printf("\nMIN: %d - MAX: %d\n", minimo, massimo);
}

void inizializza_casuale(int array[], int len){
    // usa numeri da 0 a 100
    for(int i = 0; i < len; i++){
        array[i] = rand() % 101;
    }
}

void cerca_min_max(int array[], int len, int *min, int *max){
    // inizia considerando il primo valore come min e max
    *min = array[0];
    *max = array[0];
    // controlla tutte le posizioni successive in un ciclo for
    for(int i = 1; i < len; i++){
        // se serve aggiorna il minimo
        if(*min > array[i]){
            *min = array[i];
        }
        // se serve aggiorna il massimo
        if(*max < array[i]){
            *max = array[i];
        }
    }
}
