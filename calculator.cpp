#include <iostream>
using namespace std;

int main() {
    int bil_1, bil_2;
    char operasi;

    cout << "Bilangan pertama: ";
	cin >> bil_1;
    cout << "Bilangan kedua: ";
	cin >> bil_2;
    cout << "Masukkan operator (+, -, *, /): ";
    cin >> operasi;

    switch (operasi) {
        case '+':
            cout << bil_1 << " + " << bil_2 << " = " << bil_1 + bil_2 << endl;
            break;
        case '-':
            cout << bil_1 << " - " << bil_2 << " = " << bil_1 - bil_2 << endl;
            break;
        case '*':
            cout << bil_1 << " * " << bil_2 << " = " << bil_1 * bil_2 << endl;
            break;
        case '/':
            if (bil_2 == 0) {
                cout << "Pembagian tidak dapat dilakukan" << endl;
            } else {
                cout << bil_1 << " / " << bil_2 << " = " << bil_1 / bil_2 << endl;
            }
            break;
            
        default:
            cout << "Operator tidak valid" << endl;
    }

    return 0;
}
