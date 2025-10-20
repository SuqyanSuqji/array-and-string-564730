// deret angka ganjil

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int bilangan = 0, angka = 1;
    vector<int> elemen;

    cout << "Masukkan jumlah deret bilangan ganjil: ";
    cin >> bilangan;

    for (int i = 1; i <= bilangan; i++)
    {
        angka += 2;
        elemen.push_back(angka);
        cout << elemen.back() << " ";
    }
    cout << "\n";

    system("pause");

    return 0;
}