
#include <stdio.h>

int power(int a, int b, int p) {
    int result=1;
    for(int i=0;i<b;i++)
        result=(result*a)%p;
    return result;
}

int main() {
    int p=23, g=5;
    int a=4, b=3;
    int A, B, key1, key2;

    A=power(g,a,p);
    B=power(g,b,p);

    key1=power(B,a,p);
    key2=power(A,b,p);

    printf("Alice Public Key: %d\n",A);
    printf("Bob Public Key: %d\n",B);
    printf("Alice Secret Key: %d\n",key1);
    printf("Bob Secret Key: %d\n",key2);

    return 0;
}

