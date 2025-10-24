#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct tgl {
    int hari;
    int bulan;
    int tahun;
};

struct nilai {
    float uts;
    float uas;
    float tugas;

    // Nilai pelajaran utama
    float mtk;
    float b_ind;
    float b_ing;
    float ipa;
};

struct mahasiswa {
    string nama;
    string nisn;
    int umur;
    string jurusan;
    tgl tanggal_lahir;
    nilai data_nilai;
    float nilaiAkhir; // menyimpan hasil akhir untuk keperluan rangking
};

float NilaiAkhir(nilai data_nilai) {
    return (data_nilai.mtk * 0.35) +
           (data_nilai.ipa * 0.25) +
           (data_nilai.b_ind * 0.20) +
           (data_nilai.b_ing * 0.20);
}

void input(int total, mahasiswa mhs[]) {
    for (int i = 0; i < total; i++) {
        cout << "\n=== Input Data Mahasiswa ke-" << i + 1 << " ===" << endl;

        cin.ignore();
        cout << "Masukkan nama: ";
        getline(cin, mhs[i].nama);
        cout << "Masukkan NISN: ";
        getline(cin, mhs[i].nisn);
        cout << "Masukkan umur: ";
        cin >> mhs[i].umur;
        cin.ignore();
        cout << "Masukkan jurusan: ";
        getline(cin, mhs[i].jurusan);

        cout << "Masukkan tanggal lahir : ";
        cin >> mhs[i].tanggal_lahir.hari;
        cout << "Masukkan bulan lahir : ";
        cin >> mhs[i].tanggal_lahir.bulan; 
        cout << "masukkan tahun lahir : ";
        cin >> mhs[i].tanggal_lahir.tahun;

        cout << "Masukkan nilai UTS: ";
        cin >> mhs[i].data_nilai.uts;
        cout << "Masukkan nilai UAS: ";
        cin >> mhs[i].data_nilai.uas;
        cout << "Masukkan nilai Tugas: ";
        cin >> mhs[i].data_nilai.tugas;

        cout << "Masukkan nilai Matematika: ";
        cin >> mhs[i].data_nilai.mtk;
        cout << "Masukkan nilai IPA: ";
        cin >> mhs[i].data_nilai.ipa;
        cout << "Masukkan nilai Bahasa Indonesia: ";
        cin >> mhs[i].data_nilai.b_ind;
        cout << "Masukkan nilai Bahasa Inggris: ";
        cin >> mhs[i].data_nilai.b_ing;

        // Hitung nilai akhir langsung saat input
        mhs[i].nilaiAkhir = NilaiAkhir(mhs[i].data_nilai);
    }
}

void output(int total, mahasiswa mhs[]) {
    ofstream file("shaa.txt", ios::app);

    for (int i = 0; i < total; i++) {
        file << "\n=== Data Mahasiswa ke-" << (i + 1) << " ===" << endl;
        file << "Nama           : " << mhs[i].nama << endl;
        file << "NISN           : " << mhs[i].nisn << endl;
        file << "Umur           : " << mhs[i].umur << endl;
        file << "Jurusan        : " << mhs[i].jurusan << endl;
        file << "Tanggal Lahir: " << mhs[i].tanggal_lahir.hari << "-"  << mhs[i].tanggal_lahir.bulan << "-" << mhs[i].tanggal_lahir.tahun << endl;
        file << "Nilai UTS      : " << mhs[i].data_nilai.uts << endl;
        file << "Nilai UAS      : " << mhs[i].data_nilai.uas << endl;
        file << "Nilai Tugas    : " << mhs[i].data_nilai.tugas << endl;
        file << "Nilai Matematika        : " << mhs[i].data_nilai.mtk << endl;
        file << "Nilai IPA               : " << mhs[i].data_nilai.ipa << endl;
        file << "Nilai Bahasa Indonesia  : " << mhs[i].data_nilai.b_ind << endl;
        file << "Nilai Bahasa Inggris    : " << mhs[i].data_nilai.b_ing << endl;
        file << "Nilai Akhir siswa     : " << mhs[i].nilaiAkhir << endl;
    }

    file.close();
    cout << "\n Data berhasil disimpan ke file 'shaa.txt'!\n";
}

void rangking(int total, mahasiswa mhs[]) {
    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - i - 1; j++) {
            if (mhs[j].nilaiAkhir < mhs[j + 1].nilaiAkhir) {
                mahasiswa temp = mhs[j];
                mhs[j] = mhs[j + 1];
                mhs[j + 1] = temp;
            }
        }
    }

    cout << "\n=== RANGKING MAHASISWA ===\n";
    cout << "---------------------------------------------\n";
    cout << "Peringkat | Nama\t\t| Nilai Akhir\n";
    cout << "---------------------------------------------\n";
    for (int i = 0; i < total; i++) {
        cout << i + 1 << "\t   | " << mhs[i].nama << "\t\t| " << mhs[i].nilaiAkhir << endl;
    }
    cout << "---------------------------------------------\n";
    ofstream file("shaa.txt", ios::app);
    file << "\n=== RANGKING MAHASISWA ===\n";
    for (int i = 0; i < total; i++) {
        file << "Peringkat " << i + 1 << ": " << mhs[i].nama << " - Nilai Akhir: " << mhs[i].nilaiAkhir << endl;
    }
    file.close();
}

int main() {
    int total;
    cout << "Masukkan jumlah data mahasiswa: ";
    cin >> total;

    mahasiswa mhs[total];
    input(total, mhs);
    output(total, mhs);
    rangking(total, mhs);

    return 0;
}
