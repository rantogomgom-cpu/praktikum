#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int angka_rahasia, tebakan, jumlah_tebakan = 0;

    // Mengatur seed untuk angka acak berdasarkan waktu saat ini
    srand(time(NULL));

    // Menghasilkan angka acak antara 1 sampai 100
    angka_rahasia = rand() % 100 + 1;

    printf("=== Permainan Tebak Angka ===\n");
    printf("Saya sudah memilih angka antara 1 sampai 100.\n");
    printf("Coba tebak angka tersebut!\n\n");

    // Loop sampai pemain menebak angka dengan benar
    do {
        printf("Masukkan tebakanmu: ");
        scanf("%d", &tebakan);
        jumlah_tebakan++;

        if (tebakan > angka_rahasia) {
            printf("Terlalu BESAR! Coba lagi.\n");
        } else if (tebakan < angka_rahasia) {
            printf("Terlalu KECIL! Coba lagi.\n");
        } else {
            printf("\nSELAMAT! Kamu berhasil menebak angka %d.\n", angka_rahasia);
            printf("Kamu membutuhkan %d kali percobaan.\n", jumlah_tebakan);
        }
    } while (tebakan != angka_rahasia);

    return 0;
}