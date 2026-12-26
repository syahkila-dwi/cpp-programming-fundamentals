#include <iostream>
using namespace std;

int main() {
    int hari;
	string NamaHari;
	string kategori;
	
    cout << "Masukkan nomor hari (1-7): ";
    cin >> hari;
    
    if (hari<1||hari>7){
    	cout<<"Hari tidak valid"<<endl;
	} else {
		
		switch(hari){
			case 1: NamaHari = "Senin"; break;
			case 2: NamaHari = "Selasa"; break;
			case 3: NamaHari = "Rabu"; break;
			case 4: NamaHari = "Kamis"; break;
			case 5: NamaHari = "Jumat"; break;
			case 6: NamaHari = "Sabtu"; break;
			case 7: NamaHari = "Minggu"; break;
		}
		if (hari>=1&&hari<=5){
			kategori = "Hari Kerja";
		} else {
			kategori = "Hari Libur";
		}
	}
	cout<< "Hari " << NamaHari << " adalah " << kategori;

  return 0;
}
