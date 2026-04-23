#include <stdio.h>
#include <math.h> // Library untuk fungsi matematika dan konstanta PI

// Definisi fungsi untuk menghitung luas
// Menggunakan tipe data 'double' agar presisi angka di belakang koma lebih baik
double hitungLuas(double radius) {
    return M_PI * radius * radius;
}

int main() {
    double jariJari, luas;

    printf("=== Program Hitung Luas Lingkaran ===\n");
    printf("Masukkan jari-jari lingkaran: ");
    scanf("%lf", &jariJari);

    // Memanggil fungsi hitungLuas
    luas = hitungLuas(jariJari);

    // Menampilkan hasil dengan 2 angka di belakang koma
    printf("Luas lingkaran dengan jari-jari %.2lf adalah: %.2lf\n", jariJari, luas);

    return 0;
}