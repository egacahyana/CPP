#include <iostream>
using namespace std;

void cariPertama(const int data[], int ukuran, int target, bool &ditemukan, int &indeksTemu) {
    ditemukan = false;
    indeksTemu = -1;

    for (int i = 0; i < ukuran; i++) {
        if (data[i] == target) {
            ditemukan = true;
            indeksTemu = i;
            break;
        }
    }
}

void cariSemuaKemunculan(const int data[], int ukuran, int target) {
    int jumlahTemu = 0;
    cout << "Melacak seluruh posisi nilai " << target << " : ";

    for (int i = 0; i < ukuran; i++) {
        if (data[i] == target) {
            cout << "[Indeks ke-" << i << "] ";
            jumlahTemu++;
        }
    }

    if (jumlahTemu == 0) {
        cout << "Tidak ditemukan dalam array.";
    }
    cout << "\nTotal kemunculan nilai " << target << " : " << jumlahTemu << " kali.\n";
}

int main() {
    const int N = 8;
    int nilaiKuis[N] = {75, 88, 60, 92, 88, 70, 88, 95};
    int targetCari;
    bool statusTemu;
    int posisiIndeks;

    cout << "=== PRAKTIKUM 1: PROSEDUR SEQUENTIAL SEARCH ===\n";
    cout << "Data Nilai Kuis: ";
    for (int i = 0; i < N; i++) {
        cout << nilaiKuis[i] << " ";
    }

    cout << "\n\nMasukkan nilai yang ingin dicari: ";
    cin >> targetCari;

    cariPertama(nilaiKuis, N, targetCari, statusTemu, posisiIndeks);
    if (statusTemu) {
        cout << "[Hasil Prosedur 1] Nilai " << targetCari
             << " pertama kali ditemukan pada indeks ke-" << posisiIndeks << ".\n";
    } else {
        cout << "[Hasil Prosedur 1] Nilai " << targetCari << " tidak ditemukan.\n";
    }

    cout << "\n";

    cariSemuaKemunculan(nilaiKuis, N, targetCari);

    return 0;
}