/* 
04/12/2026
scrivere una funzione che, data una stringa, la inverta (es. "ABC" diventa "CBA")
*/
#include <stdio.h>

int lunghezza_stringa(char str[]);
void scambia_valori(char* x, char* y);
void inverti_stringa(char str[]);

int main(){
    char parola[21];
    printf("Inserisci una parola: ");
    scanf("%20s", parola);

    inverti_stringa(parola);
    printf("Invertita si scrive:  %s\n", parola);
}

// restituisce la lunghezza della stringa cercando '\0'
int lunghezza_stringa(char str[]){
    int len = 0;
    while(str[len] != '\0'){
        len++;
    }
    return len;
}

// dati due indirizzi ne scambia il contenuto
void scambia_valori(char* x, char* y){
    char temp = *x;
    *x = *y;
    *y = temp;
}

// scambia le posizioni dei caratteri
void inverti_stringa(char str[]){
    int l = lunghezza_stringa(str);
    // tutti i caratteri nella prima metà della stringa
    // devono essere spostati nella seconda metà
    for(int i = 0; i < l / 2; i++){
        // devo passare gli indirizzi
        scambia_valori(&str[i], &str[l-i-1]);
    }
}
