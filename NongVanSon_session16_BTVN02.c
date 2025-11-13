#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
int main() {
    char chuoi[] = "Hello World";
    printf("Chuoi ban dau: %s\n", chuoi);
    printf("Cac ky tu trong chuoi:\n");
    for (int i = 0; chuoi[i] != '\0'; i++) {
        printf("%c ", chuoi[i]);
    }
    printf("\n");
    return 0;
}


