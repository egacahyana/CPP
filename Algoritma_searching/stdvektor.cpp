#include<iostream>
#include<limits>
#include<vector>
#include<algorithm>
using namespace std;

bool urutanDescanding(int a, int b) {
    return a > b;
}
int main() {
    int jumlahData;
    cout<< "Masukkan jumlah data: ";
    if(!(cin >> jumlahData) || jumlahData <= 0 || jumlahData > 100) {
        cout << "Inputan anda tidak valid. Harap memasukan angka positif antara 1 hingga 100." <<endl;
        return 1;
    }

    vector<int> data(jumlahData);
    for(int i = 0; i < jumlahData; i++) {
        cout << "Masukkan data ke-" << (i + 1) << ": ";
        while(!(cin >> data[i])) {
            cerr << "[PERINGATAN] inputan anda tidak valid. Harap memasukan angka." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    sort(data.begin(), data.end(), urutanDescanding);
    cout << "Data setelah diurutkan secara descending: ";
    for ( int val : data) cout<< val << " ";
    cout << endl;
    return 0;

}