#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int jumlah;
    int vote[4] = {0, 0, 0, 0};
    int pilihan;
    string nama;

    cout << "Masukkan jumlahn pemilih: ";
    cin >> jumlah;
    for (int i = 0; i < jumlah; i++){
        cout << "Masukkan Nama pemilih: ";
        cin >> nama;
        cout << "Pilihan Kandidat (1 - 4): ";
        cin >> pilihan;
        if (pilihan >= 1 && pilihan <= 4){
            vote [pilihan - 1]++;
        }else{
            cout << "pilihan tidak valid. " << endl;
            i--;
        }

    }

    cout << "\n Hasil voting: " << endl;
    cout << "Kandidat 1: " << vote[0] << "Suara" << endl;
    cout << "kandidat 2: " << vote[1] << "suara " << endl;
    cout << "kandidat 3: " << vote[2] << "suara " << endl;
    cout << "kandidat 4: " << vote[3] << "suara " << endl;

    cout << "terimaksih telah menggunakan program ini" << endl;
    return 0;
    
}