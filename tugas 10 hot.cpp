#include <iostream>
using namespace std;

int main(){
    // Deklarasi variabel
    char nama[50];
    float tugas, uts, uas;
    float murniTugas, murniUTS, murniUAS, nilaiAkhir;
    char grade;

    cout<<"\t===============================";
    cout<<"\n\t== Program Nilai Akhir Siswa ==\n";
    cout<<"\t===============================\n\n";

    // Input data
    cout<<"Nama Mahasiswa : ";
    cin.getline(nama, 50);
    cout<<"Nilai Tugas    : ";
    cin>>tugas;
    cout<<"Nilai UTS      : ";
    cin>>uts;
    cout<<"Nilai UAS      : ";
    cin>>uas;

    // Menghitung nilai murni
    murniTugas = tugas * 0.3;
    murniUTS   = uts * 0.3;
    murniUAS   = uas * 0.4;

    // Menghitung nilai akhir
    nilaiAkhir = murniTugas + murniUTS + murniUAS;

    // Menentukan grade
    if(nilaiAkhir >= 80){
        grade = 'A';
    }
    else if(nilaiAkhir >= 70){
        grade = 'B';
    }
    else if(nilaiAkhir >= 59){
        grade = 'C';
    }
    else{
        grade = 'D';
    }

    // Menampilkan hasil
    cout<<"\n\t===============================";
    cout<<"\n\t========== HASIL ==============\n";
    cout<<"\t===============================\n\n";
    cout<<"Nama Mahasiswa    : "<<nama<<endl;
    cout<<"Nilai Murni Tugas : "<<murniTugas<<endl;
    cout<<"Nilai Murni UTS   : "<<murniUTS<<endl;
    cout<<"Nilai Murni UAS   : "<<murniUAS<<endl;
    cout<<"Nilai Akhir       : "<<nilaiAkhir<<endl;
    cout<<"Grade             : "<<grade<<endl;

    return 0;
}

