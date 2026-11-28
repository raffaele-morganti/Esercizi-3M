/* 
27/11/2026
contare il numero parole che compongono una frase evitando errori
di conteggio qualora venisser inseriti spazi multipli tra le parole
*/

#include <stdio.h>

int num_parole(char frase[]);
void scrivi_messaggio(char frase[], char parole);

int main(){
    char frase1[] = "  Oggi    fa caldo ";
    char frase2[] = " Esercizio   facile  ";
    
    scrivi_messaggio(frase1, num_parole(frase1));
    scrivi_messaggio(frase2, num_parole(frase2));
}

void scrivi_messaggio(char frase[], char parole){
    if(parole == 1){
        printf("La frase \"%s\" contiene 1 parola\n", frase);
    }else{
        printf("La frase \"%s\" contiene %d parole\n", frase, parole);
    }
}

int num_parole(char frase[]){
    int parole = 0;
 
    // se la frase non inizia con spazio è subito una parola
    if(frase[0] != ' '){
        parole ++;
    }
    // aggiungo una parola solo se c'è un simbolo che era preceduto da uno spazio
    // (devo partire dal secondo simbolo perchè il primo non ha nulla che lo precede)
    for(int pos = 1; frase[pos] != '\0'; pos++){
        if(frase[pos] != ' ' && frase[pos-1] == ' '){
            parole ++;
        }
        pos ++;
    }

    return parole;
}