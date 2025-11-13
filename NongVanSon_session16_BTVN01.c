#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
#include <string.h> // strlen(hoTen)
int main() {
    char chuoi[256];
    printf("Moi ban nhap vao mot chuoi bat ky: ");
    fgets(chuoi, sizeof(chuoi), stdin);
    chuoi[strcspn(chuoi, "\n")] = '\0';
    int doDai = strlen(chuoi);
    printf("\n--- KET QUA ---\n");
    printf("Chuoi ban vua nhap: %s\n", chuoi);
    printf("Do dai cua chuoi: %d\n", doDai);
    return 0;
}
