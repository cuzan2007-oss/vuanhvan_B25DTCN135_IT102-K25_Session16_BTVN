#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello my gmail is test123@gmail.com"; 
    int chuCai = 0, chuSo = 0, kyTuDacBiet = 0;

    printf("Chuoi da khai bao: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        char c = str[i];

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            chuCai++;
        } else if (c >= '0' && c <= '9') {
            chuSo++;
        } else if (c != ' ') { 
            kyTuDacBiet++;
        }
    }
    printf("So ky tu la chu cai: %d\n", chuCai);
    printf("So ky tu la chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", kyTuDacBiet);

    return 0;
}

