/* 
26/11/2026
contare il numero di spazi per dire da quante parole è composta una frase
*/
#include <stdio.h>

int main(){
    // dichiarazione (lunghezza stringa + terminatore)
    char frase[101];

    // lettura da tastiera di massimo 100 caratteri
    printf("Inserisci una frase: ");
    scanf(" %100[^\n]s", frase); // input fino a \n (a capo)

    int pos, spazi;
    pos = 0;
    spazi = 0;
    // scorri tutto il vettore fino alla fine della stringa
    while( frase[pos] != '\0' ){
        // conta gli spazi che hai trovato
        if( frase[pos] == ' ' ){
            spazi ++;
        }
        pos ++;
    }

    // conta le parole come numero di spazi + 1
    int parole = spazi + 1;

    // sistema il messaggio da mostrare
    char singolare_plurale[] = "parole";
    if (parole == 1){
        singolare_plurale[5] = 'a';
    }

    printf("La frase contiene %d %s.\n", parole, singolare_plurale);
}