// menghitung panjang kata, huruf vokal, dan huruf konsonan (c-style)

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char teks[500];
    int jumlah_vokal = 0, jumlah_konsonan = 0;

    cout << "Masukkan kata: ";
    cin.getline(teks, 500);

    int panjang_teks = strlen(teks);

    for (int i = 0; i < panjang_teks; i++)
    {
        char huruf = tolower(teks[i]);
        if (huruf == 'a' || huruf == 'i' || huruf == 'u' || huruf == 'e' || huruf == 'o')
        {
            jumlah_vokal++;
        }
        else if (huruf != 'a' && huruf != 'i' && huruf != 'u' && huruf != 'e' && huruf != 'o' && huruf != ' ')
        {
            jumlah_konsonan++;
        }
    }

    cout << "Panjang kata tersebut adalah " << panjang_teks << " karakter (termasuk spasi)." << endl;
    cout << "Teks tersebut memiliki " << jumlah_vokal << " huruf vokal." << endl;
    cout << "Teks tersebut memiliki " << jumlah_konsonan << " huruf konsonan." << endl;

    system("pause");

    return 0;
}
