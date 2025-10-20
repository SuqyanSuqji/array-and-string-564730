// array angka segitiga

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int baris = 1, angka = 0, i, j, k;
    vector<int> elemen;

    cout << "Masukkan jumlah baris yang diinginkan: ";
    cin >> baris;

    for (i = 1; i <= baris; i++)
    {
        for (j = 1; j <= i; j++)
        {
            angka++;
            elemen.push_back(angka);
            cout << elemen.back() << " ";
        }

        cout << "\n";
    }

    system("pause");

    return 0;
}