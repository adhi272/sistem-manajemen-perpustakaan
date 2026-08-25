#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Buku {
    int id;
    string judul;
    string penulis;
    int tahun;
};

Buku buku[100];
int jumlahBuku = 0;

void tambahBuku() {
    cout << "\n=== Tambah Buku ===" << endl;

    cout << "Masukkan ID Buku    : ";
    cin >> buku[jumlahBuku].id;

    cin.ignore();

    cout << "Masukkan Judul Buku : ";
    getline(cin, buku[jumlahBuku].judul);

    cout << "Masukkan Penulis    : ";
    getline(cin, buku[jumlahBuku].penulis);

    cout << "Masukkan Tahun      : ";
    cin >> buku[jumlahBuku].tahun;

    jumlahBuku++;

    cout << "\nData buku berhasil ditambahkan.\n";
}

void tampilkanBuku() {
    cout << "\n=== Daftar Buku ===" << endl;

    if(jumlahBuku == 0) {
        cout << "Data buku kosong.\n";
        return;
    }

    for(int i = 0; i < jumlahBuku; i++) {
        cout << "\nBuku Ke-" << i + 1 << endl;
        cout << "ID Buku    : " << buku[i].id << endl;
        cout << "Judul      : " << buku[i].judul << endl;
        cout << "Penulis    : " << buku[i].penulis << endl;
        cout << "Tahun      : " << buku[i].tahun << endl;
    }
}

void cariBuku() {
    cin.ignore();

    string cari;
    bool ditemukan = false;

    cout << "\n=== Cari Buku ===" << endl;
    cout << "Masukkan Judul Buku : ";
    getline(cin, cari);

    for(int i = 0; i < jumlahBuku; i++) {
        if(buku[i].judul == cari) {
            cout << "\nBuku ditemukan.\n";
            cout << "ID Buku    : " << buku[i].id << endl;
            cout << "Judul      : " << buku[i].judul << endl;
            cout << "Penulis    : " << buku[i].penulis << endl;
            cout << "Tahun      : " << buku[i].tahun << endl;

            ditemukan = true;
        }
    }

    if(!ditemukan) {
        cout << "Buku tidak ditemukan.\n";
    }
}

void sortingBuku() {
    for(int i = 0; i < jumlahBuku - 1; i++) {
        for(int j = 0; j < jumlahBuku - i - 1; j++) {
            if(buku[j].judul > buku[j + 1].judul) {
                swap(buku[j], buku[j + 1]);
            }
        }
    }

    cout << "\nData buku berhasil diurutkan.\n";
}

void hapusBuku() {
    int idHapus;
    bool ditemukan = false;

    cout << "\n=== Hapus Buku ===" << endl;
    cout << "Masukkan ID Buku : ";
    cin >> idHapus;

    for(int i = 0; i < jumlahBuku; i++) {
        if(buku[i].id == idHapus) {

            for(int j = i; j < jumlahBuku - 1; j++) {
                buku[j] = buku[j + 1];
            }

            jumlahBuku--;
            ditemukan = true;

            cout << "Data buku berhasil dihapus.\n";
            break;
        }
    }

    if(!ditemukan) {
        cout << "Data buku tidak ditemukan.\n";
    }
}

void simpanFile() {
    ofstream file("data_buku.txt");

    for(int i = 0; i < jumlahBuku; i++) {
        file << buku[i].id << endl;
        file << buku[i].judul << endl;
        file << buku[i].penulis << endl;
        file << buku[i].tahun << endl;
    }

    file.close();

    cout << "\nData berhasil disimpan ke file.\n";
}

void pointerBuku() {
    Buku *ptr;

    ptr = &buku[0];

    cout << "\n=== Pointer Buku ===" << endl;
    cout << "Judul Buku Pertama : " << ptr->judul << endl;
}

void menu() {
    int pilih;

    cout << "\n==============================" << endl;
    cout << " SISTEM MANAJEMEN PERPUSTAKAAN " << endl;
    cout << "==============================" << endl;

    cout << "1. Tambah Buku" << endl;
    cout << "2. Tampilkan Buku" << endl;
    cout << "3. Cari Buku" << endl;
    cout << "4. Sorting Buku" << endl;
    cout << "5. Hapus Buku" << endl;
    cout << "6. Simpan ke File" << endl;
    cout << "7. Pointer Buku" << endl;
    cout << "8. Keluar" << endl;

    cout << "Pilih Menu : ";
    cin >> pilih;

    switch(pilih) {
        case 1:
            tambahBuku();
            break;

        case 2:
            tampilkanBuku();
            break;

        case 3:
            cariBuku();
            break;

        case 4:
            sortingBuku();
            break;

        case 5:
            hapusBuku();
            break;

        case 6:
            simpanFile();
            break;

        case 7:
            pointerBuku();
            break;

        case 8:
            cout << "\nProgram selesai.\n";
            return;

        default:
            cout << "\nMenu tidak tersedia.\n";
    }

    menu();
}

int main() {
    menu();

    return 0;
}
