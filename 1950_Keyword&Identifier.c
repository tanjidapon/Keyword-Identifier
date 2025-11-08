#include <stdio.h>
#include <string.h>
#include <ctype.h>

// keyword array
const char* keywords[] = {
    "int", "float", "double", "char", "void", "for", "while", "if", "else",
    "do", "switch", "case", "break", "continue", "return", "long", "short",
    "unsigned", "signed", "static", "struct", "typedef", "enum", "sizeof", "goto"
};

// Function: word keyword check
int isKeyword(const char* word) {
    int total = sizeof(keywords)/sizeof(keywords[0]); // total keywords
    for(int i=0;i<total;i++){
        if(strcmp(word, keywords[i])==0) return 1; // match korle return 1
    }
    return 0; // match na hole return 0
}

// Function: word valid identifier check
int isValidIdentifier(const char* word) {
    if(!isalpha(word[0]) && word[0]!='_') return 0; // first char letter or underscore na hole invalid
    for(int i=1; word[i]!='\0'; i++){
        if(!isalnum(word[i]) && word[i]!='_') return 0; // char letter, digit or underscore na hole invalid
    }
    return 1; // condition satisfied → valid
}

int main() {
    char text[1000]; // input line
    char word[100];  // word

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin); // line input
    text[strcspn(text, "\n")] = 0;   // newline remove

    int i=0, j=0; // i → text index, j → word index

    printf("\nWord Analysis:\n");

    while(1) {
        //current char space, tab, newline or string end → word
        if(text[i]==' ' || text[i]=='\n' || text[i]=='\0' || text[i]=='\t') {
            if(j!=0){ //word make
                word[j]='\0'; // word ke string terminate kora

                / check keyword / valid identifier / invalid
                if(isKeyword(word))
                    printf("%s -> Keyword\n", word); // keyword hole print
                else if(isValidIdentifier(word))
                    printf("%s -> Valid Identifier\n", word); // valid identifier hole print
                else
                    printf("%s -> Invalid Identifier\n", word); // invalid hole print

                j=0; // new word start korar jonne reset
            }
            if(text[i]=='\0') break; // string sesh loop break
        } else {
            word[j++] = text[i]; // current char word array jog kora
        }
        i++; // next char
    }

    return 0; // program exit
}

/*I love my country.
multiple line er jonne kora comment ami sara keu bujben na
doya kore keu bojhar cesta o korben na
