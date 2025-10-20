// menghitung panjang kata, huruf vokal, dan huruf konsonan

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teks;
    int jumlah_vokal = 0, jumlah_konsonan = 0;

    cout << "Masukkan kata: ";
    getline(cin, teks);

    for (char huruf : teks)
    {
        huruf = tolower(huruf);
        if (huruf == 'a' || huruf == 'i' || huruf == 'u' || huruf == 'e' || huruf == 'o')
        {
            jumlah_vokal++;
        }
        else if (huruf != 'a' && huruf != 'i' && huruf != 'u' && huruf != 'e' && huruf != 'o' && huruf != ' ')
        {
            jumlah_konsonan++;
        }
    }

    cout << "Panjang kata tersebut adalah " << teks.length() << " Karakter (termasuk spasi)." << "\n";
    cout << "Teks tersebut memiliki " << jumlah_vokal << " huruf vokal." << "\n";
    cout << "Teks tersebut memiliki " << jumlah_konsonan << " huruf konsonan." << "\n";

    system("pause");

    return 0;
}