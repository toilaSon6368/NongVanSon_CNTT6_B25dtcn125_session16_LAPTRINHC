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
    char chuoi[] = "kimuchi"; 
    char kyTuDaTim[256];
    int soLanXuatHien[256];
    int soKyTuKhacNhau = 0;
    printf("Chuoi da cho: %s\n", chuoi);
    for (int i = 0; chuoi[i] != '\0'; i++) {
        char kyTuHienTai = chuoi[i];
        int daTimThay = 0; 
        for (int j = 0; j < soKyTuKhacNhau; j++) {
            if (kyTuDaTim[j] == kyTuHienTai) {
                soLanXuatHien[j]++;
                daTimThay = 1;
                break; 
            }
        }
        if (daTimThay == 0) {
            kyTuDaTim[soKyTuKhacNhau] = kyTuHienTai;
            soLanXuatHien[soKyTuKhacNhau] = 1;
            soKyTuKhacNhau++;
        }
    }
    printf("\n KET QUA\n");
    for (int k = 0; k < soKyTuKhacNhau; k++) {
        printf("%c: %d\n", kyTuDaTim[k], soLanXuatHien[k]);
    }
    return 0;
}

