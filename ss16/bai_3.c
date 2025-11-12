#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char reversed[100];
    int length, i;
    strcpy(str, "Nam mo a di da phat");

    length = strlen(str);
    for (i = 0; i < length; i++) {
        reversed[i] = str[length - i - 1];
    }
    reversed[length] = '\0'; 
    printf("Chuoi ban dau: %s\n", str);
    printf("Chuoi dao nguoc: %s\n", reversed);

    return 0;
}
