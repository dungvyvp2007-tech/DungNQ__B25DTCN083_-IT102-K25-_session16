#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";
    int i, count = 0;
    int inWord = 0; 

    printf("Chuoi da khai bao: \"%s\"\n", str);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            if (inWord == 0) {
                inWord = 1;
                count++;
            }
        } else {
            inWord = 0;
        }
    }
    printf("So tu trong chuoi la: %d\n", count);
}

