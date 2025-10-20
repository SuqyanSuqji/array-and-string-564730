// piramida bintang

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int tinggi;
    vector<string> piramida;

    cout << "Masukkan tinggi piramida: ";
    cin >> tinggi;

    for (int i = 1; i <= tinggi; i++)
    {
        for (int j = tinggi - i; j >= 1; j--)
        {
            piramida.push_back(" ");
            cout << piramida.back();
        }
        for (int k = i; k >= 1; k--)
        {
            piramida.push_back("* ");
            cout << piramida.back();
        }
        cout << "\n";
    }

    system("pause");

    return 0;
}