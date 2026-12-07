#include <stdio.h>
#include <string.h>

// Struktur penyimpanan pesanan
struct Pesanan {
    char nama[50];
    int harga;
    char catatan[100];
};

int main() {
    // PERBAIKAN: Agar output langsung muncul
    setbuf(stdout, NULL);

    int pilihan;
    int sub_pilihan;
    char catatan[100];

    // TAMBAHAN: Variabel jenis pesanan dan nomor meja
    int jenisPesanan;
    int nomorMeja = 0;

    struct Pesanan daftar[100];
    int jumlah = 0;
    int total = 0;
    int i;

    // ==================================
    // TAMBAHAN: DINE IN DAN TAKE AWAY
    // ==================================

    do {
        printf("\n==================================\n");
        printf("       JENIS PESANAN\n");
        printf("==================================\n");
        printf("1. Dine In\n");
        printf("2. Take Away\n");
        printf("Masukkan pilihan Anda: ");
        fflush(stdout);

        if (scanf("%d", &jenisPesanan) != 1) {
            printf("Input tidak valid!\n");
            return 0;
        }

        switch (jenisPesanan) {
            case 1:
                printf("\nAnda memilih Dine In\n");

                do {
                    printf("Masukkan nomor meja: ");
                    fflush(stdout);

                    if (scanf("%d", &nomorMeja) != 1) {
                        printf("Input tidak valid!\n");
                        return 0;
                    }

                    if (nomorMeja <= 0) {
                        printf("Nomor meja tidak valid!\n");
                    }

                } while (nomorMeja <= 0);

                printf("Nomor meja: %d\n", nomorMeja);
                break;

            case 2:
                printf("\nAnda memilih Take Away\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }

    } while (jenisPesanan != 1 && jenisPesanan != 2);

    // AKHIR TAMBAHAN DINE IN DAN TAKE AWAY

    do {
        printf("\n==================================\n");
        printf("== SELAMAT DATANG DI DISHCOVERY ==\n");
        printf("==================================\n");
        printf("\n");
        printf("Pilihan menu\n");
        printf("1. Main Course\n");
        printf("2. Drinks\n");
        printf("3. Desserts\n");
        printf("4. Exit\n");
        printf("Masukkan pilihan Anda: ");
        fflush(stdout);

        // Validasi input
        if (scanf("%d", &pilihan) != 1) {
            printf("Input tidak valid!\n");
            return 0;
        }

        switch (pilihan) {

            // ==========================
            // MAIN COURSE
            // ==========================

            case 1:
                do {
                    printf("\n===== Main Course =====\n");
                    printf("1. Golden Butter Chicken - Rp 45.000\n");
                    printf("2. Traditional Rendang - Rp 40.000\n");
                    printf("3. Salted Egg Chicken - Rp 35.000\n");
                    printf("4. Rica-Rica Chili Chicken - Rp 38.000\n");
                    printf("5. Kembali\n");
                    printf("Masukkan pilihan Anda: ");
                    fflush(stdout);

                    if (scanf("%d", &sub_pilihan) != 1) {
                        printf("Input tidak valid!\n");
                        return 0;
                    }

                    if (sub_pilihan >= 1 && sub_pilihan <= 4) {

                        if (jumlah >= 100) {
                            printf("Keranjang penuh!\n");
                            break;
                        }

                        switch (sub_pilihan) {
                            case 1:
                                strcpy(daftar[jumlah].nama,
                                       "Golden Butter Chicken");
                                daftar[jumlah].harga = 45000;
                                break;

                            case 2:
                                strcpy(daftar[jumlah].nama,
                                       "Traditional Rendang");
                                daftar[jumlah].harga = 40000;
                                break;

                            case 3:
                                strcpy(daftar[jumlah].nama,
                                       "Salted Egg Chicken");
                                daftar[jumlah].harga = 35000;
                                break;

                            case 4:
                                strcpy(daftar[jumlah].nama,
                                       "Rica-Rica Chili Chicken");
                                daftar[jumlah].harga = 38000;
                                break;
                        }

                        printf("Anda memilih: %s\n",
                               daftar[jumlah].nama);

                        printf("Masukkan catatan (- jika tidak ada): ");
                        fflush(stdout);

                        if (scanf(" %99[^\n]", catatan) != 1) {
                            return 0;
                        }

                        // Menyimpan catatan
                        strcpy(daftar[jumlah].catatan, catatan);

                        // Menghitung total
                        total += daftar[jumlah].harga;
                        jumlah++;

                        printf("\nPesanan berhasil ditambahkan!\n");

                        // Menampilkan daftar pesanan
                        printf("\n===== DAFTAR PESANAN =====\n");

                        for (i = 0; i < jumlah; i++) {
                            printf("%d. %s - Rp %d\n",
                                   i + 1,
                                   daftar[i].nama,
                                   daftar[i].harga);

                            printf("   Catatan: %s\n",
                                   daftar[i].catatan);
                        }

                        printf("--------------------------\n");
                        printf("Subtotal: Rp %d\n", total);
                        printf("==========================\n");

                    }
                    else if (sub_pilihan == 5) {
                        printf("Kembali ke menu utama.\n");
                    }
                    else {
                        printf("Pilihan tidak valid!\n");
                    }

                } while (sub_pilihan != 5);
                break;


            // ==========================
            // DRINKS
            // ==========================

            case 2:
                do {
                    printf("\n===== Drinks =====\n");
                    printf("1. Coffee Milk - Rp 25.000\n");
                    printf("2. Drip Coffee - Rp 30.000\n");
                    printf("3. Coconut - Rp 20.000\n");
                    printf("4. Apple Juice - Rp 25.000\n");
                    printf("5. Kembali\n");
                    printf("Masukkan pilihan Anda: ");
                    fflush(stdout);

                    if (scanf("%d", &sub_pilihan) != 1) {
                        printf("Input tidak valid!\n");
                        return 0;
                    }

                    if (sub_pilihan >= 1 && sub_pilihan <= 4) {

                        if (jumlah >= 100) {
                            printf("Keranjang penuh!\n");
                            break;
                        }

                        switch (sub_pilihan) {
                            case 1:
                                strcpy(daftar[jumlah].nama,
                                       "Coffee Milk");
                                daftar[jumlah].harga = 25000;
                                break;

                            case 2:
                                strcpy(daftar[jumlah].nama,
                                       "Drip Coffee");
                                daftar[jumlah].harga = 30000;
                                break;

                            case 3:
                                strcpy(daftar[jumlah].nama,
                                       "Coconut");
                                daftar[jumlah].harga = 20000;
                                break;

                            case 4:
                                strcpy(daftar[jumlah].nama,
                                       "Apple Juice");
                                daftar[jumlah].harga = 25000;
                                break;
                        }

                        printf("Anda memilih: %s\n",
                               daftar[jumlah].nama);

                        printf("Masukkan catatan (- jika tidak ada): ");
                        fflush(stdout);

                        if (scanf(" %99[^\n]", catatan) != 1) {
                            return 0;
                        }

                        // Menyimpan catatan
                        strcpy(daftar[jumlah].catatan, catatan);

                        // Menghitung total
                        total += daftar[jumlah].harga;
                        jumlah++;

                        printf("\nPesanan berhasil ditambahkan!\n");

                        // Menampilkan daftar pesanan
                        printf("\n===== DAFTAR PESANAN =====\n");

                        for (i = 0; i < jumlah; i++) {
                            printf("%d. %s - Rp %d\n",
                                   i + 1,
                                   daftar[i].nama,
                                   daftar[i].harga);

                            printf("   Catatan: %s\n",
                                   daftar[i].catatan);
                        }

                        printf("--------------------------\n");
                        printf("Subtotal: Rp %d\n", total);
                        printf("==========================\n");

                    }
                    else if (sub_pilihan == 5) {
                        printf("Kembali ke menu utama.\n");
                    }
                    else {
                        printf("Pilihan tidak valid!\n");
                    }

                } while (sub_pilihan != 5);
                break;


            // ==========================
            // DESSERTS
            // ==========================

            case 3:
                do {
                    printf("\n===== Desserts =====\n");
                    printf("1. Tiramisu - Rp 25.000\n");
                    printf("2. Cheesecake - Rp 30.000\n");
                    printf("3. Ice Cream - Rp 20.000\n");
                    printf("4. Pudding - Rp 25.000\n");
                    printf("5. Kembali\n");
                    printf("Masukkan pilihan Anda: ");
                    fflush(stdout);

                    if (scanf("%d", &sub_pilihan) != 1) {
                        printf("Input tidak valid!\n");
                        return 0;
                    }

                    if (sub_pilihan >= 1 && sub_pilihan <= 4) {

                        if (jumlah >= 100) {
                            printf("Keranjang penuh!\n");
                            break;
                        }

                        switch (sub_pilihan) {
                            case 1:
                                strcpy(daftar[jumlah].nama,
                                       "Tiramisu");
                                daftar[jumlah].harga = 25000;
                                break;

                            case 2:
                                strcpy(daftar[jumlah].nama,
                                       "Cheesecake");
                                daftar[jumlah].harga = 30000;
                                break;

                            case 3:
                                strcpy(daftar[jumlah].nama,
                                       "Ice Cream");
                                daftar[jumlah].harga = 20000;
                                break;

                            case 4:
                                strcpy(daftar[jumlah].nama,
                                       "Pudding");
                                daftar[jumlah].harga = 25000;
                                break;
                        }

                        printf("Anda memilih: %s\n",
                               daftar[jumlah].nama);

                        printf("Masukkan catatan (- jika tidak ada): ");
                        fflush(stdout);

                        if (scanf(" %99[^\n]", catatan) != 1) {
                            return 0;
                        }

                        // Menyimpan catatan
                        strcpy(daftar[jumlah].catatan, catatan);

                        // Menghitung total
                        total += daftar[jumlah].harga;
                        jumlah++;

                        printf("\nPesanan berhasil ditambahkan!\n");

                        // Menampilkan daftar pesanan
                        printf("\n===== DAFTAR PESANAN =====\n");

                        for (i = 0; i < jumlah; i++) {
                            printf("%d. %s - Rp %d\n",
                                   i + 1,
                                   daftar[i].nama,
                                   daftar[i].harga);

                            printf("   Catatan: %s\n",
                                   daftar[i].catatan);
                        }

                        printf("--------------------------\n");
                        printf("Subtotal: Rp %d\n", total);
                        printf("==========================\n");

                    }
                    else if (sub_pilihan == 5) {
                        printf("Kembali ke menu utama.\n");
                    }
                    else {
                        printf("Pilihan tidak valid!\n");
                    }

                } while (sub_pilihan != 5);
                break;


            // ==========================
            // EXIT DAN STRUK PEMBAYARAN
            // ==========================

            case 4:
                printf("\n========================================\n");
                printf("           STRUK DISHCOVERY\n");
                printf("========================================\n");

                // TAMBAHAN: Jenis pesanan pada struk
                if (jenisPesanan == 1) {
                    printf("Jenis pesanan : Dine In\n");
                    printf("Nomor meja    : %d\n", nomorMeja);
                }
                else {
                    printf("Jenis pesanan : Take Away\n");
                }

                printf("----------------------------------------\n");
                // AKHIR TAMBAHAN

                if (jumlah == 0) {
                    printf("Belum ada pesanan.\n");
                }

                for (i = 0; i < jumlah; i++) {
                    printf("%d. %s\n",
                           i + 1, daftar[i].nama);

                    printf("   Harga   : Rp %d\n",
                           daftar[i].harga);

                    printf("   Catatan : %s\n",
                           daftar[i].catatan);

                    printf("\n");
                }

                printf("----------------------------------------\n");
                printf("Jumlah pesanan : %d\n", jumlah);
                printf("Total harga    : Rp %d\n", total);
                printf("========================================\n");
                printf("Terima kasih telah menggunakan DISHCOVERY!\n");

                break;

            default:
                printf("Pilihan tidak valid. Silakan coba lagi.\n");
        }

    } while (pilihan != 4);

    fflush(stdout);

    return 0;
}