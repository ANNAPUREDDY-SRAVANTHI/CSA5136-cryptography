
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i, index;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    for(i = 0; text[i] != '\0'; i++) {
        if(isalpha(text[i])) {
            index = toupper(text[i]) - 'A';
            text[i] = key[index];
        }
    }

    printf("Encrypted text: %s", text);
    return 0;
}

