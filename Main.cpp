#include <iostream>
#include <vector>
using namespace std;

struct Buku {
    string judul, pengarang;
    int tahun;
};

int main() {
    vector<Buku> data;
    int pilih;

    do {
        cout << "\n=== APLIKASI DATA BUKU ===\n";
        cout << "1. Tambah Buku\n";
        cout << "2. Lihat Buku\n";
        cout << "3. Ubah Buku\n";
        cout << "4. Hapus Buku\n";
        cout << "5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;
        cin.ignore();

        if (pilih == 1) {
            Buku b;
            cout << "Judul: ";
            getline(cin, b.judul);
            cout << "Pengarang: ";
            getline(cin, b.pengarang);
            cout << "Tahun: ";
            cin >> b.tahun;
            cin.ignore();

            data.push_back(b);
            cout << "Buku berhasil ditambahkan!\n";
        }

        else if (pilih == 2) {
            for (int i = 0; i < data.size(); i++) {
                cout << "\nNomor: " << i + 1;
                cout << "\nJudul: " << data[i].judul;
                cout << "\nPengarang: " << data[i].pengarang;
                cout << "\nTahun: " << data[i].tahun << endl;
            }
        }

        else if (pilih == 3) {
            int nomor;
            cout << "Nomor buku yang diubah: ";
            cin >> nomor;
            cin.ignore();

            if (nomor > 0 && nomor <= data.size()) {
                cout << "Judul baru: ";
                getline(cin, data[nomor-1].judul);
                cout << "Pengarang baru: ";
                getline(cin, data[nomor-1].pengarang);
                cout << "Tahun baru: ";
                cin >> data[nomor-1].tahun;
                cin.ignore();
                cout << "Buku berhasil diubah!\n";
            } else {
                cout << "Nomor tidak ditemukan!\n";
            }
        }

        else if (pilih == 4) {
            int nomor;
            cout << "Nomor buku yang dihapus: ";
            cin >> nomor;

            if (nomor > 0 && nomor <= data.size()) {
                data.erase(data.begin() + nomor - 1);
                cout << "Buku berhasil dihapus!\n";
            } else {
                cout << "Nomor tidak ditemukan!\n";
            }
        }

    } while (pilih != 5);

    cout << "Program selesai.\n";
    return 0;
}
