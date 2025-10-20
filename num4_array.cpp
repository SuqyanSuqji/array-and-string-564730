// menghitung ketinggian objek

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    const double grav = 9.8;
    double kecepatan_awal = 0, waktu = 0, ketinggian = 0, tanah = 0;
    vector<vector<double>> tabel_ketinggian;

    cout << "Masukkan kecepatan awal (m/s): ";
    cin >> kecepatan_awal;
    cout << "Masukkan waktu (s): ";
    cin >> waktu;

    for (int i = 1; i <= waktu; i++)
    {
        double waktu_naik_maks = kecepatan_awal / grav;
        double waktu_turun = i - waktu_naik_maks;

        double ketinggian_naik = (kecepatan_awal * i) - (0.5 * grav * i * i);
        double ketinggian_maks = (kecepatan_awal * kecepatan_awal) / (2 * grav);
        double ketinggian_turun = ketinggian_maks - (0.5 * grav * waktu_turun * waktu_turun);

        if (i <= waktu_naik_maks)
        {
            ketinggian = ketinggian_naik;
        }
        else
        {
            ketinggian = ketinggian_turun;
        }

        vector<double> baris;
        baris.push_back(i - 1);
        baris.push_back(i);
        baris.push_back(ketinggian);
        tabel_ketinggian.push_back(baris);
    }

    cout << "Iterasi" << "\t" << "Waktu (s)" << "\t" << "Ketinggian (m)" << "\n";
    cout << "--------------------------------------\n";
    for (int i = 0; i < tabel_ketinggian.size(); i++)
    {
        cout << tabel_ketinggian[i][0] << "\t"
             << tabel_ketinggian[i][1] << "\t\t"
             << tabel_ketinggian[i][2] << "\n";
    }
    cout << "--------------------------------------\n";

    double tinggi_maks = (kecepatan_awal * kecepatan_awal) / (2 * grav);
    double waktu_tanah = (2 * tinggi_maks) / grav;
    tanah = 2 * sqrt(waktu_tanah);
    double ketinggian_maks = (kecepatan_awal * kecepatan_awal) / (2 * grav);

    cout << "Objek menyentuh tanah pada " << tanah << " s." << "\n";
    cout << "Ketinggian maksimal objek adalah " << ketinggian_maks << " m." << "\n";

    system("pause");

    return 0;
}