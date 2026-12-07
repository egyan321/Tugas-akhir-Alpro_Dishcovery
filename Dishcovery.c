#include <stdio.h>

struct pesanan {
    int nomorMeja;

    char namaBarang[100][50]; //[100] nya ngebatasin jumlah barang, [50] ngebatasin jumlah huruf (nama) 
    int hargaBarang[100];

    int jumlahBarang;
    int totalHarga;
};

struct pesanan pesanan = {0}; // artinya variabel pesanan yang bertipe struct pesanan = 0

// main course
void nasgorgoreng() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "nasgorgoreng");
    pesanan.hargaBarang[i] = 15000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 15000;
}

void miegorengmawut() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "miegorengmawut");
    pesanan.hargaBarang[i] = 35000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 35000; 
}


// drink
void mineralwater() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "mineralwater");
    pesanan.hargaBarang[i] = 5000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 5000; 
}

void coconut() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "coconut");
    pesanan.hargaBarang[i] = 10000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 10000;
}

// dessert
void icecream() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "icecream");
    pesanan.hargaBarang[i] = 5000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 5000;
}
void cookies() {
    int i = pesanan.jumlahBarang;
    
    snprintf(pesanan.namaBarang[i], 50, "cookies");
    pesanan.hargaBarang[i] = 8000;
    pesanan.jumlahBarang++;
    pesanan.totalHarga += 8000;
}

// Struktur penyimpanan pesanan

int main() {
    int jenisLayanan;
    int nomorMeja;
    int pilihanMenu;
    int maincourse;
    int drink;
    int dessert;

    printf("=== Jenis Layanan ===\n");
    printf("1. Dine in\n");
    printf("2. Take away\n");
    printf("3. Exit\n");
    printf("Masukkan pilihan: ");
    scanf("%d", &jenisLayanan);

    if (jenisLayanan == 1) {
        printf("Masukkan nomor meja: ");
        scanf("%d", &pesanan.nomorMeja);
        printf("Pesanan untuk meja %d\n",pesanan.nomorMeja);
    } else if (jenisLayanan == 2) {
        printf("Take away\n");
    } else if (jenisLayanan == 3) {
        printf("Terima kasih!\n");
        return 0;
    } else {
        printf("Pilihan layanan tidak tersedia.\n");
        return 0;
    }

    int selesai = 0;
    
    while (selesai == 0) {
        printf("\n=== Pilihan Menu ===\n");
        printf("1. Main course\n");
        printf("2. Drink\n");
        printf("3. Dessert\n");
        printf("4. Exit\n");
        printf("Masukkan pilihan: ");
        scanf("%d", &pilihanMenu);

        switch (pilihanMenu) {
            case 1:
                printf("\n=== Main Course ===\n");
                printf("1. Nasi goreng\n");
                printf("2. Mie goreng mawut\n");
                printf("3. Kembali ke kategori\n");
                printf("Masukkan pilihan: ");
                scanf("%d", &maincourse);

                switch (maincourse) {
                    case 1:
                        nasgorgoreng();
                        break;
                    case 2:
                        miegorengmawut();
                        break;
                    case 3:
                        break;
                    default:
                        printf("Pilihan makanan tidak tersedia.\n");
                }
                break;

            case 2:
                printf("\n=== Drink ===\n");
                printf("1. Mineral water\n");
                printf("2. Coconut\n");
                printf("3. Kembali ke kategori\n");
                printf("Masukkan pilihan: ");
                scanf("%d", &drink);

                switch (drink) {
                    case 1:
                        mineralwater();
                        break;
                    case 2:
                        coconut();
                        break;
                    case 3:
                        break;
                    default:
                        printf("Pilihan makanan tidak tersedia.\n");
                }
                break;


            case 3:
                printf("\n=== Dessert ===\n");
                printf("1. Ice cream\n");
                printf("2. Cookies\n");
                printf("3. Kembali ke kategori\n");
                printf("Masukkan pilihan: ");
                scanf("%d", &dessert);

                switch (dessert) {
                    case 1:
                        icecream();
                        break;
                    case 2:
                        cookies();
                        break;
                    case 3:
                        break;
                    default:
                        printf("Pilihan makanan tidak tersedia.\n");
                }
                break;

            case 4:
                printf("Terima kasih!\n");
                selesai = 1;
                break;

            default:
                printf("Kategori tidak tersedia.\n");
        }
    }


printf("\n=== Pesanan ===\n");
printf("Nomor meja: %d\n", pesanan.nomorMeja);
printf("\n");
for (int i = 0; i < pesanan.jumlahBarang; i++) {
    printf("%s - Rp%d\n",
           pesanan.namaBarang[i],
           pesanan.hargaBarang[i]);
}
printf("\n");
printf("Total harga: Rp%d\n", pesanan.totalHarga);
}