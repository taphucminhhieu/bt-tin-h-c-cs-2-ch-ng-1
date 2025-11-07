#include <stdio.h>
#include <string.h> 
#define MAX_SIZE 100 

int main() {
   
    char str[MAX_SIZE];
    int do_dai_chuoi;
    int ket_qua_so_sanh;
    const char *chuoi_dich = "hello"; 
    printf("--- BAI TAP 5: SU DUNG THU VIEN STRING.H ---\n");
    printf("Nhap vao mot chuoi ky tu (toi da %d ky tu): ", MAX_SIZE - 1);
    fgets(str, MAX_SIZE, stdin);

    if (str[strlen(str) - 1] == '\n') {
        str[strlen(str) - 1] = '\0';
    }

    do_dai_chuoi = strlen(str); 
    ket_qua_so_sanh = strcmp(str, chuoi_dich);

    printf("\n--- KET QUA ---\n");

    printf("Do dai cua chuoi \"%s\" la: %d\n", str, do_dai_chuoi);
    printf("Ket qua so sanh chuoi \"%s\" voi chuoi \"%s\" la: %d\n", 
           str, chuoi_dich, ket_qua_so_sanh);

    if (ket_qua_so_sanh == 0) {
        printf("==> Chuoi ban nhap vao BANG chuoi \"hello\".\n");
    } else if (ket_qua_so_sanh < 0) {
        printf("==> Chuoi ban nhap vao NHO HON chuoi \"hello\" (theo thu tu tu dien).\n");
    } else {
        printf("==> Chuoi ban nhap vao LON HON chuoi \"hello\" (theo thu tu tu dien).\n");
    }
    
    return 0; 
}
