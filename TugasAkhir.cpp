#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    int nilai[n];

    // Input nilai tiap siswa
    for (int i = 0; i < n; i++) {
        cout << "Nilai siswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    // Proses Bubble Sort (dari kecil ke besar)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (nilai[j] > nilai[j + 1]) {
                int temp = nilai[j];
                nilai[j] = nilai[j + 1];
                nilai[j + 1] = temp;
            }
        }
    }

    // Tampilkan hasil pengurutan
    cout << "\nNilai siswa setelah diurutkan (terendah ke tertinggi):\n";
    for (int i = 0; i < n; i++) {
        cout << nilai[i] << " ";
    }

    return 0;
}
