
#include <stdio.h>
#include <ctype.h>

int main() {
    char text[100];
    int count[26]={0};

    printf("Enter ciphertext: ");
    fgets(text,sizeof(text),stdin);

    for(int i=0;text[i]!='\0';i++) {
        if(isalpha(text[i])) {
            count[toupper(text[i])-'A']++;
        }
    }

    printf("Character Frequency:\n");

    for(int i=0;i<26;i++) {
        if(count[i]>0)
            printf("%c = %d\n",'A'+i,count[i]);
    }

    return 0;
}

