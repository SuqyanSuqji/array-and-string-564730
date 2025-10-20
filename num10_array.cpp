// data mahasiswa (union)

#include <iostream>
#include <vector>
using namespace std;

union Mahasiswa
{
    char nama[50];
    char nim[20];
    char prodi[30];
    int usia;
    float ipk;
};

int main()
{
    const int jumlah = 4;
    vector<Mahasiswa> daftar(jumlah);

    for (int i = 0; i < jumlah; i++)
    {
        cout << "Masukkan data mahasiswa ke-" << i + 1 << "\n";

        cout << "Nama: ";
        cin.getline(daftar[i].nama, 50);

        cout << "NIM: ";
        cin.getline(daftar[i].nim, 20);

        cout << "Prodi: ";
        cin.getline(daftar[i].prodi, 30);

        cout << "Usia: ";
        cin >> daftar[i].usia;

        cout << "IPK: ";
        cin >> daftar[i].ipk;

        cin.ignore();
    }

    cout << "\n"
         << "=== Data Mahasiswa ===" << "\n";
    for (int i = 0; i < jumlah; i++)
    {
        cout << i + 1 << ". Nama: " << daftar[i].nama << " | NIM: " << daftar[i].nim << " | Prodi: " << daftar[i].prodi << " | Usia: " << daftar[i].usia << " | IPK: " << daftar[i].ipk << "\n";
    }

    system("pause");

    return 0;
}