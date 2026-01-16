#include <iostream>
#include <iomanip>
using namespace std;

struct Siswa {
    string nama;
    float nilaiAkhir;
    float uts;
    float uas;
    float tugas;
    char grade;
};

char Grade(float nilai) {
    if (nilai >= 85) return 'A';
    else if (nilai >= 75) return 'B';
    else if (nilai >= 65) return 'C';
    else if (nilai >= 50) return 'D';
    else return 'E';
}

int main() {
    int jumlah;
    cout <<"Masukkan jumlah siswa: ";
    cin >> jumlah;
    cin.ignore();

    Siswa siswa [jumlah];

    for (int i = 0; i < jumlah; i ++) {
        cout <<"\nData Siswa ke-" << i+1 << endl;
        cout <<"Nama Siswa      :";
        getline (cin, siswa[i]. nama);
        cout <<"Nilai Tugas     :";
        cin >> siswa[i]. tugas;
        cout <<"Nilai Uts       :";
        cin >> siswa[i]. uts;
        cout <<"Nilai Uas       :";
        cin >> siswa[i]. uas;
        cin.ignore();

        siswa[i].nilaiAkhir =
           (0.3 * siswa[i]. tugas) +
            (0.3 * siswa[i]. uts) +
            (0.4 * siswa[i]. uas);

        siswa[i]. grade = Grade(siswa[i].nilaiAkhir);
    }  
    
    cout << "\n=== DAFTAR NILAI SISWA ===\n";
    cout << left << setw(15) << "Nama"
         << setw(12) << "Nilai Akhir"
         << "Grade" << endl;
         
    for (int i = 0; i < jumlah; i++){
        cout << left << setw(15) << siswa[i].nama
             << setw(12) << fixed << setprecision(2) << siswa[i].nilaiAkhir
             << siswa[i].grade << endl;
    }
}