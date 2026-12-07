#include<iostream>
#include<string>
using namespace std;

struct barang {
    string namaBarang;
    string kodeBarang;
    int hargaBarang;
    int jumlahStok;
};

int inputAngkaValid(string pesan, int minVal, int maxVal) {
    int nilai;
    while (true) {
        cout << pesan;
        cin >> nilai;

        if(cin.fail()){
            cout<<"error: inputan harus berupa angka";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else if (nilai < minVal || nilai > maxVal) {
            cout << "error: inputan harus berupa angka antara " << minVal << " dan " << maxVal << endl;
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            return nilai;
        }
    }
}
int main() {
    const int MAX_BARANG = 100;
    barang daftarBarang[MAX_BARANG];

    int jumlahJenis = inputAngkaValid("Masukan Jumlah jenis barang (1-100): ", 3, MAX_BARANG);

    cout << "Masukan data barang:\n";
    for (int i = 0; i < jumlahJenis; i++){
        cout<<(i + 1)<<". "<< daftarBarang[i].namaBarang << endl
        <<"| Stok : "<< daftarBarang[i].jumlahStok << endl;
    }

    return 0;
}