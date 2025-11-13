#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#define OUTSIDE_WORD 0 
#define INSIDE_WORD  1 
int main() {
    char chuoi[] = "hello world";
    int demTu = 0; 
    int trangThai = OUTSIDE_WORD; 
    printf("Chuoi da cho: %s\n", chuoi);
    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (chuoi[i] == ' ') {
            trangThai = OUTSIDE_WORD;
        } 
        else {
            if (trangThai == OUTSIDE_WORD) {
                demTu++;
                trangThai = INSIDE_WORD;
            }
        }
    }
    printf("So tu trong chuoi la: %d\n", demTu);
    return 0;
}


