#include<iostream>
using namespace std;

void binarySearching(const int data[], int ukuran, int target) {
    int low = 0;
    int high = -1;
    int langkah = 0;
    bool ditemukan = false;
    int indekHasil = -1;

    cout<< " === Pelacakan Iterasi binary Searching === \n";
    while(low <= high) {
        langkah++;

        int mid = low + (high - low) / 2;

        cout<<"Iterasi ke-"<<langkah
            <<"|low = "<<low
            <<", High = "<<high
            <<", mid = "<<mid
            <<"(nilai data[mid] = "<<data[mid] << ")/n";
        
        if(data[mid] == target){
            ditemukan = true;
            indekHasil = mid;
            indekHasil = mid;
            break;
        } else if (data[mid] < target) {
            cout << "   -> Karena " << data[mid] << " < " << target
                 << ", geser batas bawah (low = mid + 1 = " << (mid + 1) << ")\n";
            low = mid + 1;
        } else {
            cout << "   -> Karena " << data[mid] << " > " << target
                 << ", geser batas atas (high = mid - 1 = " << (mid - 1) << ")\n";
            high = mid - 1;
        }
    }

    cout << "------------------------------------------\n";
    if (ditemukan) {
        cout << "KESIMPULAN: Data " << target << " DITEMUKAN pada indeks ke-"
             << indekHasil
             << " hanya dalam " << langkah << " iterasi.\n";
    } else {
        cout << "KESIMPULAN: Data " << target << " TIDAK DITEMUKAN setelah "
             << langkah << " iterasi (kondisi berhenti: low melampaui high).\n";
    }
}

int main() {
    const int N = 10;
    int nimMahasiswa[N] = {1010, 1025, 1040, 1055, 1070, 1085, 1100, 1115, 1130, 1145};
    int targetNIM;

    cout << "=== PRAKTIKUM 3: PROSEDUR BINARY SEARCH ===\n";
    cout << "Daftar NIM Terurut: ";
    for (int i = 0; i < N; i++) {
        cout << nimMahasiswa[i] << " ";
    }

    cout << "\nMasukkan NIM yang ingin dicari: ";
    cin >> targetNIM;

    binarySearching(nimMahasiswa, N, targetNIM);

    return 0;
}