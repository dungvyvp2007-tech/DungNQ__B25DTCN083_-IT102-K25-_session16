#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C 2025!";
    int i, count = 0;
    printf("Chuoi da khai bao: \"%s\"\n", str);
    
    for (i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }
    printf("So ky tu la chu cai trong chuoi: %d\n", count);

}

