// #include <bits/stdc++.h>

// using namespace std;

// struct Mahasiswa {
//     string nama;
//     int NIM;
//     int semester;
//     Mahasiswa* next;
// };

// Mahasiswa* awal = NULL;
// Mahasiswa* akhir = NULL;

// bool listKosong() {
//     return (awal == NULL);
// }

// void buatListBaru() {
//     awal = NULL;
//     akhir = NULL;
// }

// void sisipMahasiswa(string IH, int IB, int IG) {
//     Mahasiswa* baru = new Mahasiswa;
//     baru->nama = IH;
//     baru->NIM = IB;
//     baru->semester = IG;
//     baru->next = NULL;

//     if (listKosong()) {
//         awal = baru;
//         akhir = baru;
//     } else {
//         if (IB < awal->NIM) {
//             baru->next = awal;
//             awal = baru;
//         } else {
//             Mahasiswa* bantu = awal;
//             Mahasiswa* sebelumnya = NULL;
//             while (bantu != NULL && IB > bantu->NIM) {
//                 sebelumnya = bantu;
//                 bantu = bantu->next;
//             }
//             baru->next = bantu;
//             sebelumnya->next = baru;
//             if (baru->next == NULL) {
//                 akhir = baru;
//             }
//         }
//     }
// }

// void tampilMaju() {
//     if (listKosong()) {
//         cout << "List kosong!" << endl;
//     } else {
//         Mahasiswa* bantu = awal;
//         while (bantu != NULL) {
//             cout << "Nama: " << bantu->nama << ", NIM: " << bantu->NIM << ", Semester: " << bantu->semester << endl;
//             bantu = bantu->next;
//         }
//     }
// }

// void cariMahasiswa(int IB) {
//     if (listKosong()) {
//         cout << "List kosong!" << endl;
//     } else {
//         Mahasiswa* bantu = awal;
//         while (bantu != NULL) {
//             if (bantu->NIM == IB) {
//                 cout << "Nama: " << bantu->nama << ", NIM: " << bantu->NIM << ", Semester: " << bantu->semester << endl;
//                 return;
//             }
//             bantu = bantu->next;
//         }
//         cout << "Data tidak ditemukan!" << endl;
//     }
// }

// void hapusMahasiswa(int IB) {
//     if (listKosong()) {
//         cout << "List kosong!" << endl;
//     } else {
//         Mahasiswa* bantu = awal;
//         Mahasiswa* sebelumnya = NULL;

//         while (bantu != NULL) {
//             if (bantu->NIM == IB) {
//                 if (bantu == awal) {
//                     awal = bantu->next;
//                 } else {
//                     sebelumnya->next = bantu->next;
//                 }
//                 if (bantu == akhir) {
//                     akhir = sebelumnya;
//                 }
//                 delete bantu;
//                 cout << "Data berhasil dihapus!" << endl;
//                 return;
//             }
//             sebelumnya = bantu;
//             bantu = bantu->next;
//         }
//         cout << "Data tidak ditemukan!" << endl;
//     }
// }

// int main() {
//     buatListBaru();

//     int pilihan, NIM, semester;
//     string nama;

//     do {
//         system("cls");
//         cout << "Menu:\n";
//         cout << "1. Tambah Mahasiswa\n";
//         cout << "2. Tampilkan Daftar Mahasiswa\n";
//         cout << "3. Cari Mahasiswa\n";
//         cout << "4. Hapus Mahasiswa\n";
//         cout << "5. Keluar\n";
//         cout << "Pilih menu: ";
//         cin >> pilihan;

//         switch (pilihan) {
//             case 1:
//                 system("cls");
//                 cout << "Masukkan NIM: ";
//                 cin >> NIM;
//                 cin.ignore(); 
//                 cout << "Masukkan Nama: ";
//                 getline(cin, nama); 
//                 cout << "Masukkan Semester: ";
//                 cin >> semester;
//                 sisipMahasiswa(nama, NIM, semester);
//                 break;
//             case 2:
//                 system("cls");
//                 tampilMaju();
//                 system("pause");
//                 break;
//             case 3:
//                 system("cls");
//                 cout << "Masukkan NIM yang dicari: ";
//                 cin >> NIM;
//                 cariMahasiswa(NIM);
//                 system("pause");
//                 break;
//             case 4:
//                 system("cls");
//                 cout << "Masukkan NIM yang ingin dihapus: ";
//                 cin >> NIM;
//                 hapusMahasiswa(NIM);
//                 system("pause");
//                 break;
//             case 5:
//                 break;
//             default:
//                 cout << "Pilihan tidak valid!" << endl;
//                 system("pause");
//         }
//     } while (pilihan != 5);

//     return 0;
// }



// REVISI TUGAS (Input Tidak Dinamis)
#include <bits/stdc++.h>

using namespace std;

struct Mahasiswa {
    string nama;
    int NIM;
    int semester;
    Mahasiswa* next;
};

Mahasiswa* awal = NULL;
Mahasiswa* akhir = NULL;

bool listKosong() {
    return (awal == NULL);
}

void buatListBaru() {
    awal = NULL;
    akhir = NULL;
}

void sisipMahasiswa(string IH, int IB, int IG) {
    Mahasiswa* baru = new Mahasiswa;
    baru->nama = IH;
    baru->NIM = IB;
    baru->semester = IG;
    baru->next = NULL;

    if (listKosong()) {
        awal = baru;
        akhir = baru;
    } else {
        if (IB < awal->NIM) {
            baru->next = awal;
            awal = baru;
        } else {
            Mahasiswa* bantu = awal;
            Mahasiswa* sebelumnya = NULL;
            while (bantu != NULL && IB > bantu->NIM) {
                sebelumnya = bantu;
                bantu = bantu->next;
            }
            baru->next = bantu;
            sebelumnya->next = baru;
            if (baru->next == NULL) {
                akhir = baru;
            }
        }
    }
}

void tampilMaju() {
    if (listKosong()) {
        cout << "List kosong!" << endl;
    } else {
        Mahasiswa* bantu = awal;
        while (bantu != NULL) {
            cout << "Nama: " << bantu->nama << ", NIM: " << bantu->NIM << ", Semester: " << bantu->semester << endl;
            bantu = bantu->next;
        }
    }
}

void cariMahasiswa(int IB) {
    if (listKosong()) {
        cout << "List kosong!" << endl;
    } else {
        Mahasiswa* bantu = awal;
        while (bantu != NULL) {
            if (bantu->NIM == IB) {
                cout << "Nama: " << bantu->nama << ", NIM: " << bantu->NIM << ", Semester: " << bantu->semester << endl;
                return;
            }
            bantu = bantu->next;
        }
        cout << "Data tidak ditemukan!" << endl;
    }
}

void hapusMahasiswa(int IB) {
    if (listKosong()) {
        cout << "List kosong!" << endl;
    } else {
        Mahasiswa* bantu = awal;
        Mahasiswa* sebelumnya = NULL;

        while (bantu != NULL) {
            if (bantu->NIM == IB) {
                if (bantu == awal) {
                    awal = bantu->next;
                } else {
                    sebelumnya->next = bantu->next;
                }
                if (bantu == akhir) {
                    akhir = sebelumnya;
                }
                delete bantu;
                cout << "Data berhasil dihapus!" << endl;
                return;
            }
            sebelumnya = bantu;
            bantu = bantu->next;
        }
        cout << "Data tidak ditemukan!" << endl;
    }
}

int main() {
    buatListBaru();

    int pilihan, NIM, semester;
    string nama;

    do {
        system("cls");
        cout << "Menu:\n";
        cout << "1. Tambah Mahasiswa\n";
        cout << "2. Tampilkan Daftar Mahasiswa\n";
        cout << "3. Cari Mahasiswa\n";
        cout << "4. Hapus Mahasiswa\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: {
                system("cls");
                int jumlah;
                cout << "Berapa Mahasiswa yang Ingin Diinput? ";
                cin >> jumlah;

                for (int i = 0; i < jumlah; i++) {
                    cout << "\nData Mahasiswa ke-" << i + 1 << ":\n";
                    cout << "Masukkan NIM: ";
                    cin >> NIM;
                    cin.ignore();  // Menghapus karakter '\n' sisa input
                    cout << "Masukkan Nama: ";
                    getline(cin, nama); 
                    cout << "Masukkan Semester: ";
                    cin >> semester;
                    cin.ignore();  // Bersiap untuk input berikutnya
                    sisipMahasiswa(nama, NIM, semester);
                }
                break;
            }
            case 2:
                system("cls");
                tampilMaju();
                system("pause");
                break;
            case 3:
                system("cls");
                cout << "Masukkan NIM yang dicari: ";
                cin >> NIM;
                cariMahasiswa(NIM);
                system("pause");
                break;
            case 4:
                system("cls");
                cout << "Masukkan NIM yang ingin dihapus: ";
                cin >> NIM;
                hapusMahasiswa(NIM);
                system("pause");
                break;
            case 5:
            cout << "Terimakasih" << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
                system("pause");
        }
    } while (pilihan != 5);

    return 0;
}
