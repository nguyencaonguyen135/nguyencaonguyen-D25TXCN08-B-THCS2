#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    gets(str); 
    printf("Do dai chuoi: %lu\n", strlen(str));

    if (strcmp(str, "hello") == 0)
        printf("Chuoi nhap vao giong 'hello'\n");
    else
        printf("Chuoi nhap vao khac 'hello'\n");

    return 0;
}

