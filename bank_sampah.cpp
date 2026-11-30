#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
#include <string>
#include <algorithm>
#include <iomanip>
#include <sstream>
using namespace std;


int main() {
    
string username,password;
int tanggal;

cout << "Masukan Username anda :";
cin >> username;
cout << "Masukan Password anda :";
cin >> password;

if ((username != "banksampah") && (password != "bumihijau")) {
        cout << "Username dan Password anda salah" << endl;
        return 0;
    } else if (username != "banksampah") {
        cout << "Username anda salah" << endl;
        return 0;
    } else if (password != "bumihijau") {
        cout << "Password anda salah" << endl;
        return 0;
    }

cout << "Masukan tanggal penimbangan sampah :";
cin >> tanggal;

struct Nasabah {
   string nama;
   double totalBerat = 0.0;
   long long jumlahNilaiDasar = 0;
   long long bonus = 0;
   long long nilaiAkhir = 0;

};

vector<Nasabah> daftarNasabah;

double totalBeratPlastik = 0.0,
       totalBeratKertas = 0.0,
       totalBeratLogam = 0.0,
       totalBeratKaca = 0.0;

    char(pilihan);
    while(true){
        cout << "Apakah anda ingin menginputkan data setoran? ";
        cin >> pilihan;

        if (pilihan == 't' || pilihan == 'T'){
        break;
        }else if(pilihan == 'y' && pilihan == 'Y'){
            cout << "Pilihan anda tidak valid. Masukan inputan Y/T";
            continue;
        }

        string nama;
        cout << "Masukan Nama Anda: ";
        getline(cin,nama);

        int kode;
        while (true)
        {
            cout << "Jenis sampah \n(1. Plastik = 3.000/kg)\n(2. Kertas = 2.000/kg)\n(3. Logam = 7.000/kg)\n(4. Kaca = 500/kg)\n";
            cout << "Masukan Jenis sampah Anda: ";
            cin >> kode;
            if (kode >= 1 && kode <= 4){
                break;
            }
            cout << "Masukan angka yang benar antara 1 sampai 4" << endl;
        }
        
        double berat;
        while (true)
        {
        cout << "Berat sampah (kg): ";
        cin >> berat;
        if (berat > 0){
            break;
        }
        cout << "Berat sampah harus diatas 0" << endl;
        }
        
        double hargaPerKg = 0;
        if (kode == 1){
            hargaPerKg = 3000;
            totalBeratPlastik += berat;

        }else if (kode == 2){
            hargaPerKg = 2000;
            totalBeratKertas += berat;
        }else if (kode == 3){
            hargaPerKg = 7000;
            totalBeratLogam += berat;
        }else if (kode == 4){
            hargaPerKg = 500;
            totalBeratKaca += berat;
        }
    
        long long nilaiDataSetoran = llround(berat * hargaPerKg);    
    
        bool ditemukan = false;
        for (size_t i = 0; i < daftarNasabah.size(); i++) {
            if (daftarNasabah[i].nama == nama) {
                daftarNasabah[i].totalBerat += berat;
                daftarNasabah[i].jumlahNilaiDasar += nilaiDataSetoran;
                ditemukan = true;
                break;
            }   
        }

        if (!ditemukan){
            Nasabah baru;
            baru.nama = nama;
            baru.totalBerat = berat;
            baru.jumlahNilaiDasar = nilaiDataSetoran;
            daftarNasabah.push_back(baru);
        }

        cout << "Data Nasabah Berhasil Disimpan";

    }

    if(daftarNasabah.empty()){
        cout << "\nTidak ada data setoran yang diinputkan. program keluar." << endl;
    }

    return 0;
}