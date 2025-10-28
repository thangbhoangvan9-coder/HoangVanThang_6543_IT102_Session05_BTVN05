#include <stdio.h>

int main() {
    int tuoi;
    float giaVeCoBan = 20000;
    float phanTram, soTienPhaiTra;

   
    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    
    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le. Vui long nhap lai!\n");
    } 
    else {
       
        if (tuoi < 6) {
            phanTram = 0;
        } 
        else if (tuoi <= 18) {
            phanTram = 0.5;
        } 
        else if (tuoi <= 60) {
            phanTram = 1.0;
        } 
        else { 
            phanTram = 0.7;
        }

        
        soTienPhaiTra = giaVeCoBan * phanTram;

       
        printf("So tien phai tra: %.0f VND\n", soTienPhaiTra);
    }

    return 0;
}