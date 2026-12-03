int canBeTypedWords(char* text, char* brokenLetters) {
int total_validas = 0;
int palavra_valida = 1;

for (int i = 0; text[i] != '\0'; i++) {
    if (text[i] != ' ') {
        for(int j=0; brokenLetters[j] != '\0'; j++){
            if(text[i] == brokenLetters[j]){
                palavra_valida = 0;
            }
        }
    } else {
            if (palavra_valida == 1) {
                total_validas += 1;
            }
            palavra_valida = 1; 
        }
    }
        if(palavra_valida == 1){
            total_validas+= 1;
            palavra_valida = 0;
    }
    return total_validas;
}
