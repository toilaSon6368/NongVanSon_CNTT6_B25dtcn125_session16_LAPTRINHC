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
    char chuoi[] = "ki mu chi";
    char kyTuCanXoa;
    printf("Chuoi ban dau: %s\n", chuoi);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &kyTuCanXoa);
    int j = 0; 
    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (chuoi[i] != kyTuCanXoa) {
            chuoi[j] = chuoi[i];
            j++;
        }
    }
    chuoi[j] = '\0';
    printf("Chuoi sau khi xoa: %s\n", chuoi);
    return 0;
}
