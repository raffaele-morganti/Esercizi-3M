/* 
19/11/2026
creare tre funzioni:
- casuale (per riempire un vettore di numeri casuali)
- stampa (per mostrare il contenuto di un array)
- cerca (per trovare la prima occorrenza di un elemento nell'array)
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// dichiaro le tre funzioni richieste
void casuale(int array[], int len);
void stampa(int array[], int len);
int cerca(int array[], int len, int val);

int main(){
    // resetto il generatore di numeri casuali
    srand(time(NULL));
    // creo un array di 20 elementi
    int size = 20;
    int list[size];

    // inizializzo l'array con numeri casuali
    casuale(list, size);
    // mostro il contenuto dell'array
    stampa(list, size);

    // cerco un valore scelto dall'utente nella lista
    int search, position;
    printf("inserisci il numero da cercare: ");
    scanf("%d", &search);
    position = cerca(list, size, search);
    if(position >= 0){
        printf("Elemento trovato in posizione %d\n", position);
    }else{
        printf("Elemento non trovato\n");
    }
}


void casuale(int array[], int len){
    // per ogni posizione nell'array metto un numero da 1 a 10
    for(int i=0; i<len; i++){
        array[i] = (rand() % 10) + 1;
    }
}

void stampa(int array[], int len){
    // mostro ogni elemento dell'array separato da virgola
    for(int i=0; i<len; i++){
        printf("%d, ", array[i]);
    }
    // cancello l'ultima virgola e vado a capo
    printf("\b\b \n"); // \b sposta il cursore indietro di un passo
}

int cerca(int array[], int len, int val){
    for(int i=0; i<len; i++){
        if(array[i] == val){
            return i; // se trovo il valore restituisco la posizione
        }
    }
    return -1; // se non ho trovato nulla restituisco un valore negativo
}