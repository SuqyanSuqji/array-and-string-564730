// deret bilangan simetris

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int bilangan = 0;
    vector<int> elemen;

    cout << "Masukkan jumlah deret bilangan simetris: ";
    cin >> bilangan;
    int bilangan_simetris = ((2 * bilangan) + 1);
    int angka = bilangan;

    for (int i = 1; i <= bilangan_simetris; i++)
    {
        elemen.push_back(angka);
        cout << elemen.back() << " ";
        angka--;
    }
    cout << "\n";

    system("pause");

    return 0;
}