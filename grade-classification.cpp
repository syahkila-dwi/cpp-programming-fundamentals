#include <iostream>
using namespace std;

int main() {
	unsigned int Nilai_PIK;
	
	cout << "Masukkan nilai PIK Anda: ";
	cin >> Nilai_PIK;
	
	if (Nilai_PIK >= 75) {
		cout << "Congrets Lulus!" << endl;
	} else if (Nilai_PIK >= 60) {
		cout << "Awokawok, remedial deck." << endl;
	} else {
		cout << "Duh, mangat ngulang yak? AWOKSOWKOKAOW." << endl;
	}
		cout << "Sakses trus lh yh guys." << endl;
	return 0;
}
