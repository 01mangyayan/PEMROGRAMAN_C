#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

// Pre: batas valid. Post: mengembalikan bilangan bulat dalam rentang.
int bacaInt(const std::string& pesan, int minimum, int maksimum) {
    int nilai;
    while (true) {
        std::cout << pesan;
        if (std::cin >> nilai && nilai >= minimum && nilai <= maksimum) return nilai;
        std::cout << "Input tidak valid. Coba lagi.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Pre: batas nominal valid. Post: mengembalikan nominal dalam rentang.
double bacaUang(const std::string& pesan, double minimum, double maksimum) {
    double nilai;
    while (true) {
        std::cout << pesan;
        if (std::cin >> nilai && nilai >= minimum && nilai <= maksimum) return nilai;
        std::cout << "Nominal tidak valid. Coba lagi.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Pre: harga dan jumlah positif. Post: nilai harga dikali jumlah.
double hitungSubtotal(double harga, int jumlah) { return harga * jumlah; }

// Pre: subtotal tidak negatif. Post: persentase diskon sesuai tingkatan.
double persenDiskon(double subtotal) {
    if (subtotal >= 500000) return 0.15;
    if (subtotal >= 250000) return 0.10;
    if (subtotal >= 100000) return 0.05;
    return 0.0;
}

// Pre: subtotal tidak negatif dan persen 0..1. Post: nominal diskon.
double hitungDiskon(double subtotal, double persen) { return subtotal * persen; }

// Pre: nilai setelah diskon tidak negatif. Post: pajak 11 persen.
double hitungPajak(double setelahDiskon) { return setelahDiskon * 0.11; }

// Pre: total dan pembayaran tidak negatif. Post: struk transaksi tercetak.
void cetakStruk(double subtotal, double persen, double diskon,
                double pajak, double total, double bayar) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n========== STRUK TOKO ==========\n";
    std::cout << "Subtotal       : Rp" << subtotal << '\n';
    std::cout << "Diskon (" << persen * 100 << "%) : Rp" << diskon << '\n';
    std::cout << "Pajak 11%      : Rp" << pajak << '\n';
    std::cout << "Total          : Rp" << total << '\n';
    std::cout << "Pembayaran     : Rp" << bayar << '\n';
    std::cout << "Kembalian      : Rp" << bayar - total << '\n';
    std::cout << "===============================\n";
}

// Pre: tidak ada. Post: satu transaksi selesai dan struk dicetak.
void prosesTransaksi() {
    int jenis = bacaInt("Jumlah jenis barang (1-100): ", 1, 100);
    double subtotal = 0;
    for (int i = 1; i <= jenis; ++i) {
        std::cout << "\nBarang ke-" << i << '\n';
        double harga = bacaUang("Harga satuan (1000-100000000): Rp", 1000, 100000000);
        int jumlah = bacaInt("Jumlah (1-1000): ", 1, 1000);
        subtotal += hitungSubtotal(harga, jumlah);
    }
    double persen = persenDiskon(subtotal);
    double diskon = hitungDiskon(subtotal, persen);
    double pajak = hitungPajak(subtotal - diskon);
    double total = subtotal - diskon + pajak;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Total tagihan: Rp" << total << '\n';
    double bayar = bacaUang("Pembayaran: Rp", total, 1e15);
    cetakStruk(subtotal, persen, diskon, pajak, total, bayar);
}

int main() {
    while (true) {
        std::cout << "\n=== MENU KASIR ===\n1. Transaksi\n2. Keluar\n";
        int pilihan = bacaInt("Pilihan: ", 1, 2);
        if (pilihan == 2) break;
        prosesTransaksi();
    }
    std::cout << "Terima kasih!\n";
    return 0;
}
