#include <iostream>
using namespace std;

int main () {
    int Lama_Parkir;
    
    cout << "Masukkan Lama Parkir (jam): ";
    cin >> Lama_Parkir;

    if (Lama_Parkir < 1) {
        cout << "Waktu parkir tidak valid" << endl;
    } else if (Lama_Parkir == 1) {
        cout << "Tarif Parkir: Rp2.000" << endl;
    } else if (Lama_Parkir <= 3) {
        cout << "Tarif Parkir: Rp4.000" << endl;
    } else if (Lama_Parkir <= 5) {
        cout << "Tarif Parkir: Rp6.000" << endl;
    } else {
        cout << "Tarif Parkir: Rp10.000" << endl;
    }

    return 0;
}
