#include <iostrean>
include <string>

struct mahasiswa {
    std:: string nim;
    std::string nama;
    int umur;
    double ipk;

};

int mani() {
    mahasiswa m;
    m.nim = "202641055";
    m.nama = "saepul rahman";
    m.umur = 19;
    m.ipk = 3.75;

    std::cout << "NIM : " << m.nim << '\n';
    std::cout << "NAMA : " << m.nama << '\n';
    std::cout << "UMUR : " << m.umur << '\n';
    std::cout << "IPK : " << m.ipk << '\n';

    return 0;
}