#include <iostream>
#include <iomanip>
using namespace std;

double lagrangeQuadratic(double x,
                         double x1, double y1,
                         double x2, double y2,
                         double x3, double y3)
{
    double L1 = ((x - x2) * (x - x3)) / ((x1 - x2) * (x1 - x3));
    double L2 = ((x - x1) * (x - x3)) / ((x2 - x1) * (x2 - x3));
    double L3 = ((x - x1) * (x - x2)) / ((x3 - x1) * (x3 - x2));

    return y1 * L1 + y2 * L2 + y3 * L3;
}

int main()
{
    int n;
    double X[10], Y[10];

    cout << "=== INPUT DATA TITIK (MAKSIMAL 7 TITIK) ===\n";
    cout << "Masukkan jumlah titik (3 - 7): ";
    cin >> n;

    if (n < 3 || n > 7)
    {
        cout << "Jumlah titik harus antara 3 hingga 7!\n";
        return 0;
    }

    cout << "\n=== MASUKKAN DATA TITIK ===\n";
    for (int i = 1; i <= n; i++)
    {
        cout << "X" << i << " = ";
        cin >> X[i];
        cout << "Y" << i << " = ";
        cin >> Y[i];
        cout << endl;
    }

    cout << "=== DATA TITIK YANG ANDA INPUT ===\n";
    for (int i = 1; i <= n; i++)
    {
        cout << i << ". (" << X[i] << ", " << Y[i] << ")\n";
    }

    int a, b, c;
    cout << "\nPilih 3 titik untuk interpolasi kuadratik:\n";
    cout << "Masukkan nomor titik pertama  : ";
    cin >> a;
    cout << "Masukkan nomor titik kedua    : ";
    cin >> b;
    cout << "Masukkan nomor titik ketiga   : ";
    cin >> c;

    if (a < 1 || a > n || b < 1 || b > n || c < 1 || c > n ||
        a == b || a == c || b == c)
    {
        cout << "Pilihan titik tidak valid!\n";
        return 0;
    }

    double x_target;
    cout << "\nMasukkan nilai x yang ingin dicari: ";
    cin >> x_target;

    double hasil = lagrangeQuadratic(
        x_target,
        X[a], Y[a],
        X[b], Y[b],
        X[c], Y[c]);

    cout << fixed << setprecision(6);
    cout << "\n=== HASIL PERHITUNGAN INTERPOLASI KUADRATIK ===\n";
    cout << "Menggunakan titik: \n";
    cout << "P" << a << "(" << X[a] << ", " << Y[a] << ")\n";
    cout << "P" << b << "(" << X[b] << ", " << Y[b] << ")\n";
    cout << "P" << c << "(" << X[c] << ", " << Y[c] << ")\n";

    cout << "\nNilai y(" << x_target << ") = " << hasil << endl;

    return 0;
}
