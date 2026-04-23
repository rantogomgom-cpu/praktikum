import random

def main():
    # Menghasilkan angka acak antara 1 sampai 100
    angka_rahasia = random.randint(1, 100)
    jumlah_tebakan = 0
    tebakan = 0

    print("=== Permainan Tebak Angka (Versi Python) ===")
    print("Saya sudah memilih angka antara 1 sampai 100.")
    
    # Loop akan terus berjalan selama tebakan salah
    while tebakan != angka_rahasia:
        try:
            tebakan = int(input("\nMasukkan tebakanmu: "))
            jumlah_tebakan += 1

            if tebakan > angka_rahasia:
                print("Terlalu BESAR! Coba lagi.")
            elif tebakan < angka_rahasia:
                print("Terlalu KECIL! Coba lagi.")
            else:
                print(f"SELAMAT! Kamu menebak angka {angka_rahasia} dengan benar!")
                print(f"Kamu membutuhkan {jumlah_tebakan} kali percobaan.")
        
        except ValueError:
            print("Ups! Masukkan angka yang valid ya.")

if __name__ == "__main__":
    main()