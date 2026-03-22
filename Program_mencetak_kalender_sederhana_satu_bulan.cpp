#include <stdio.h>

int hari_dalam_bulan(int bulan, int tahun) {
    if (bulan == 2) {
        if ((tahun % 4 == 0 && tahun % 100 != 0) || tahun % 400 == 0)
            return 29;
        return 28;
    }
    if (bulan == 4 || bulan == 6 || bulan == 9 || bulan == 11)
        return 30;
    return 31;
}

int main() {
    int bulan, tahun, hari_mulai;
    
    printf("Masukkan bulan (1-12): ");
    scanf("%d", &bulan);
    printf("Masukkan tahun: ");
    scanf("%d", &tahun);
    
    // Asumsi hari pertama bulan adalah hari ke-0 sampai 6 (0 = Minggu)
    // Untuk contoh sederhana kita pakai input manual
    printf("Hari pertama bulan tersebut (0=Minggu,1=Senin,...,6=Sabtu): ");
    scanf("%d", &hari_mulai);
    
    if (bulan < 1 || bulan > 12) {
        printf("Bulan tidak valid!\n");
        return 1;
    }
    
    int jumlah_hari = hari_dalam_bulan(bulan, tahun);
    
    printf("\n   Kalender %02d / %d\n", bulan, tahun);
    printf(" M  S  S  R  K  J  S\n");
    
    // cetak spasi awal
    for (int i = 0; i < hari_mulai; i++) {
        printf("   ");
    }
    
    for (int h = 1; h <= jumlah_hari; h++) {
        printf("%2d ", h);
        if ((hari_mulai + h) % 7 == 0) {
            printf("\n");
        }
    }
    printf("\n");
    
    return 0;
}