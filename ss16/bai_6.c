#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "A DI DA PHAT";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}
