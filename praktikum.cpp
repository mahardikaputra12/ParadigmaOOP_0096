#include <iostream>
using namespace std;

class Barang{
    public:
        string nama;
        int jumlah;
        string kategori;
        string tanggalProduksi;
        void printData(){
            cout<<"Nama = "<< nama <<endl;
            cout<<"Jumlah = "<< jumlah <<endl;
            cout<<"Kategori ="<< kategori <<endl;
            cout<<"Tanggal Produksi ="<< tanggalProduksi <<endl;
        }
};
int main(){
    Barang elektronik;
    Barang nonElektronik;

    elektronik.nama = "Mouse";
    elektronik.jumlah = 7;
    elektronik.kategori = "Elektronik";
    elektronik.tanggalProduksi = "10-01-2026";
    elektronik.printData();

    nonElektronik.nama = "Raket";
    nonElektronik.jumlah = 9;
    nonElektronik.kategori = "Olahraga";
    nonElektronik.tanggalProduksi = "15-11-2025";
    nonElektronik.printData();
}