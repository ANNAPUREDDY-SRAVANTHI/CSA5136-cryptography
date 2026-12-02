
#include <stdio.h>
#include <string.h>

int main() {
    char text[100], key[100];
    int i;

    printf("Enter plaintext: ");
    scanf("%99s", text);

    printf("Enter key: ");
    scanf("%99s", key);

    if(strlen(text)!=strlen(key)) {
        printf("Key length must match text length");
        return 0;
    }

    printf("Encrypted text: ");

    for(i=0;text[i];i++) {
        int p=text[i]-'A';
        int k=key[i]-'A';
        printf("%c",(p+k)%26+'A');
    }

    return 0;
}

