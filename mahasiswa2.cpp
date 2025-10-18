#include <iostream>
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
};

struct mahasiswa {
    string nama;
    int umur;
    string jurusan;
    tgl tanggal_lahir;
    nilai data_nilai;
};

float NilaiAkhir(nilai data_nilai){
  return (data_nilai.uas*0.4)+(data_nilai.uts*0.35)+(data_nilai.tugas*0.25);
}
void input(int total, mahasiswa mhs[]) {
    for(int i=0; i<total;i++){
    cout<<"=== Input Data Mahasiswa ke-"<<i+1<<" ==="<<endl;
    cout << "Masukkan nama: " ;
    cin >> mhs[i].nama;
    cout << "Masukkan umur: ";
    cin >> mhs[i].umur;
    cout << "Masukkan jurusan: ";
    cin >> mhs[i].jurusan;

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
    cout << endl;
}
}

void output(int total, mahasiswa mhs[]){
    for(int i=0; i<total;i++){
    cout << "\n=== Data Mahasiswa ke-"<<(i+1) <<"==="<< endl;
    cout << "Nama         : " << mhs[i].nama << endl;
    cout << "Umur         : " << mhs[i].umur << endl;
    cout << "Jurusan      : " << mhs[i].jurusan << endl;
    cout << "Tanggal Lahir: " << mhs[i].tanggal_lahir.hari << "-"  << mhs[i].tanggal_lahir.bulan << "-" << mhs[i].tanggal_lahir.tahun << endl;
    cout << "Nilai UTS    : " << mhs[i].data_nilai.uts << endl;
    cout << "Nilai UAS    : " << mhs[i].data_nilai.uas << endl;
    cout << "Nilai Tugas  : " << mhs[i].data_nilai.tugas << endl;
    cout << "nilai uts 35%: " << mhs[i].data_nilai.uts*0.35 << endl;
    cout << "nilai uas 40%: " << mhs[i].data_nilai.uas*0.4 << endl;
    cout << "nilai tugas 25%: " << mhs[i].data_nilai.tugas*0.25 << endl;
    cout<<"nilai akhir siswa: "<<NilaiAkhir(mhs[i].data_nilai)<<endl;
}
}

int main(){
    int total;
    cout << "masukkan jumlah data mahasiswa: "; cin>> total;
    mahasiswa mhs [total];
    input (total,mhs);
    output (total,mhs);
    return 0;
}