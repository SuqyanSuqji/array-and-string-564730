// data mahasiswa (struct)

#include <iostream>
#include <vector>
using namespace std;

struct Mahasiswa
{
    string nama;
    string nim;
    string prodi;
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
        getline(cin, daftar[i].nama);

        cout << "NIM: ";
        getline(cin, daftar[i].nim);

        cout << "Prodi: ";
        getline(cin, daftar[i].prodi);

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
        cout << i + 1 << ". " << daftar[i].nama << " | NIM: " << daftar[i].nim << " | Prodi: " << daftar[i].prodi << " | Usia: " << daftar[i].usia << " | IPK: " << daftar[i].ipk << "\n";
    }

    system("pause");

    return 0;
}
