#include <iostream>
#include <iomanip>

using namespace std;

float hitungHasil(float uts, float uas) {
    return (uas * 0.4) + (uts * 0.6);
}

int main() {
    int jml;
    
    cout << "Masukan Banyak Data Yang Diinputkan: ";
    cin >> jml;

    struct mahasiswa {
        string nama; 
        float uts;
        float uas;
        float hasil;
        string huruf;
    };

    mahasiswa mhs[jml];

    for (int i = 0; i < jml; i++) {
        cout << "\nData Mahasiswa " << i + 1 << "\n";
        cout << "Nama Mahasiswa : ";
        cin >> mhs[i].nama; 
        cout << "Nilai UTS      : ";
        cin >> mhs[i].uts;
        cout << "Nilai UAS      : ";
        cin >> mhs[i].uas;

        mhs[i].hasil = hitungHasil(mhs[i].uts, mhs[i].uas);

        if (mhs[i].hasil >= 80) {
            mhs[i].huruf = "A";
        } else if (mhs[i].hasil >= 70) {
            mhs[i].huruf = "B";
        } else if (mhs[i].hasil >= 56) {
            mhs[i].huruf = "C";
        } else if (mhs[i].hasil >= 47) {
            mhs[i].huruf = "D";
        } else {
            mhs[i].huruf = "E";
        }
    }

   
    cout << "\n\n          Daftar Nilai Mata Kuliah C++\n";
    cout << "------------------------------------------------------------\n";
    cout << left << setw(4)  << "No" 
         << setw(18) << "Nama Mahasiswa" 
         << setw(8)  << "UTS" 
         << setw(8)  << "UAS" 
         << setw(8)  << "Akhir" 
         << "Huruf" << endl;
    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < jml; i++) {
        cout << left << setw(4)  << (i + 1)
             << setw(18) << mhs[i].nama
             << setw(8)  << mhs[i].uts
             << setw(8)  << mhs[i].uas
             << setw(8)  << mhs[i].hasil
             << mhs[i].huruf << endl;
    }
    cout << "------------------------------------------------------------\n";

    return 0;
}


