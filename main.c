#include <stdio.h>

int main(void){
    int x;
    printf("Hello world!");
    printf("Hello World again");
    scanf("%d", &x);
    printf("You enter: %d", x);
    char letter;
    scanf(" %c", &letter);
    for (int i=0; i<6; i++){
        printf("%c", letter);
    }
    return 0;
}