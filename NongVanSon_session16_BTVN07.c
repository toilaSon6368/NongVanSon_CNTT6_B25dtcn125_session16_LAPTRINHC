#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen) chu ý : fgets(str,sizeof(str),stdin);
#include <ctype.h> // bat buoc dung ham isalpha()
#include <stdio.h>
int main() {
    char chuoi[] = "Hello my gmail is sondeptrai@gmail.dangcap";
    int demChuCai = 0;
    int demChuSo = 0;
    int demKyTuDacBiet = 0;
    printf("Chuoi da cho: %s\n", chuoi);
    for (int i = 0; chuoi[i] != '\0'; i++) {
        char kyTu = chuoi[i];
        if (isalpha(kyTu)) {
            demChuCai++;
        }
        else if (isdigit(kyTu)) {
            demChuSo++;
        }
        else {
            demKyTuDacBiet++;
        }
    }
    printf("\nKET QUA\n");
    printf("So ky tu la chu cai: %d\n", demChuCai);
    printf("So ky tu la chu so: %d\n", demChuSo);
    printf("So ky tu dac biet: %d\n", demKyTuDacBiet);
    return 0;
}

