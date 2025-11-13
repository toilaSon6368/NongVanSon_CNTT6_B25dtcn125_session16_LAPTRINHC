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
    char chuoi[] = "Anh Son dep trai nhat.";
    char kyTuNhap;
    int dem = 0; 
    printf("Chuoi co san: %s\n", chuoi);
    printf("Moi ban nhap mot ky tu can dem: ");
    scanf("%c", &kyTuNhap);
    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (chuoi[i] == kyTuNhap) {
            dem++; 
        }
    }
    printf("\n KET QUA \n");
    printf("So lan xuat hien cua ky tu '%c' la: %d\n", kyTuNhap, dem);
    return 0;
}

