#include <iostream>
#include <iomanip>
using namespace std;

struct Mahasiswa{
    string nama;
    string nim;
    float nilai;
};

int main(){
    Mahasiswa mhs[50];
    int jumlah, pilihan, index, i;
    float totalnilai = 0, rataRata;
    char grade;
    bool jalan = true;


    cout << "\n ==== SISTEM PENILAIAN MAHASISWA ==== \n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    for (i = 0; i < jumlah; i++){
        cout << "\n Data mahasiswa ke-" << i + 1 << endl;
        cout << "Nama  : ";
        cin >> mhs[i].nama;
        cout << "NIM   : ";
        cin >> mhs[i].nim;
        cout << "Nilai : ";
        cin >> mhs[i].nilai;
        totalnilai += mhs[i].nilai;
    }
    rataRata = totalnilai / jumlah;


    while (jalan){
        cout << "\n ===== MENU ===== \n ";
        cout << "1. Tampilkan Semua data mahasiswa" << endl;
        cout << "2. Tampilkan 1 data mahasiswa" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih menu (1 - 3): ";
        cin >> pilihan;


        if (pilihan == 1){
            cout << "====== DAFTAR DATA MAHASISWA ======" << endl;
            cout << left << setw(10) << "NIM"
                << setw(15) << "Nama"
                << setw(10) << "Nilai"
                << setw(10) << "grade"<< endl;

                for (i = 0; i < jumlah; i++){
                    if (mhs[i].nilai >= 85){
                        grade = 'A';
                    } else if (mhs[i].nilai >= 70){
                        grade = 'B';
                    } else if (mhs[i].nilai >= 55){
                        grade = 'C';
                    } else if (mhs[i].nilai >= 40){
                        grade = 'D';
                    } else {
                        grade = 'E';
                    }
                    cout << left << setw(10)<< mhs[i].nim
                        << setw(15)<< mhs[i].nama
                        << setw(10)<< mhs[i].nilai
                        << setw(10)<< grade << endl;
                }
        }
        else if (pilihan == 2){
            cout << "Masukkan index Mahasiswa (1 - " << jumlah << "): ";
            cin >> index;
            if (index >= 1 && index <= jumlah){
                int i = index - 1;
                if (mhs[i].nilai >= 85){
                    grade = 'A';
                } else if (mhs[i].nilai >= 70){
                    grade = 'B';
                } else if (mhs[i].nilai >= 55){
                    grade = 'C';
                } else if (mhs[i].nilai >= 40){
                    grade = 'D';
                } else {
                    grade = 'E';
                }

                cout << "\n ==== Mahasiswa terpilih ==== \n";
                cout << "NIM: " << mhs[i].nim << endl;
                cout << "Nama: " << mhs[i].nama << endl;
                cout << "Nilai: " << mhs[i].nilai << endl;
                cout << "grade: " << grade << endl;
            } else{
                cout << "Pilihan tidak valid!" << endl;
            }
        } else if (pilihan == 3) {
            cout << "Keluar dari program. " << endl;
            jalan = false;
        } else {
            cout << "Pilihan tidak valid! " << endl;
        }
    }

    cout << "Rata - rata nilai mahasiswa: " << rataRata << endl;
    cout << "keterangan: ";

    switch(int(rataRata)){
        case 10:
        case 9:
        case 8:
        cout << "Sangat Baik" << endl;
        break;
        case 7:
        cout << "Baik" << endl;
        break;
        case 6:
        cout << "Cukup" << endl;
        break;
        default:
        cout << "Perlu perbaikan " << endl;
    }
    return 0;
}