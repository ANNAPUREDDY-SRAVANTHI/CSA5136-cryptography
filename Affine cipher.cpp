
#include <stdio.h>
#include <ctype.h>

int main() {
    char text[100];
    int a = 5, b = 8, i;

    printf("Enter text: ");
    scanf("%99s", text);

    for(i = 0; text[i]; i++) {
        int x = toupper(text[i]) - 'A';
        printf("%c", (a*x + b) % 26 + 'A');
    }

    return 0;
}

