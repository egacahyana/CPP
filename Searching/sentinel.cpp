#include<iostream>
using namespace std;

void cariDenganSentinel(int data[], int jumlahData, int target){
    data[jumlahData] = target;

    int i = 0;

    while (data[i] != target) {
        i++;
    }

    cout<<"\n------------------------------"<<endl;
    if(i < jumlahData){
        cout<<"Data "<< target <<" Di Temukan Pada indeks asli ke-" <<i<<"\n";
        cout<<"Jumlah langkah pemeriksaan : " << (i+1) << " Kali. \n";
    }else {
        cout<<" Data "<<target<<" Tidak ditemukan , langkah berhenti pada indeks ke \n" <<i;
        cout<<"jumlah langkah pemeriksaan "<<jumlahData<<" Kali elemen asli + 1 sentinel\n";
    }
}

int main(){
    const int Kapasitas_maks = 10;
    int nilaiAktual = 7;

    int kodeBarang[Kapasitas_maks] = {101, 100, 1010, 1000, 1100, 1110, 1111};
    int cariCode;

    cout<< "PRAKTIKUM 2 SEQUETIAL SEARCHING\n";
    cout<<"Daftarkan Kode barang : ";
    for(int i = 0; i < nilaiAktual; i++){
        cout<<"kode barang\n";
    }

    cout<<"Masukan kode barang : ";
    cin>>cariCode;

    cariDenganSentinel(kodeBarang, nilaiAktual, cariCode);

    return 0;
}