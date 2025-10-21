#include <iostream>
#include <cmath>
using namespace std;

double s(const double x);

int main()
{
    double rp, rk;
    int n;
    cout << "rp = "; cin >> rp;
    cout << "rk = "; cin >> rk;
    cout << "n = "; cin >> n;

    double dr = (rk - rp) / n;
    double r = rp;

    while (r <= rk)
    {
        double S;

        if (r < 0)
            S = NAN;
        else
        {
            double a = sqrt(r) + 1;
            double b = sqrt(r) - 1;
            S = s(a) - pow(s(b), 2) + 1;
        }

        cout << "r = " << r << "\tS = " << S << endl;
        r += dr;
    }

    return 0;
}

double s(const double x)
{
    if (fabs(x) >= 1)
        return (1 + x * x + sqrt(fabs(sin(x)))) / (pow(sin(2 * x * x), 2) + 1);
    else
    {
        double S1 = 0.0;
        double a = 1.0;
        S1 = a;

        int i = 0;
        do
        {
            i++;
            a *= x / i;
            S1 += a;
        } while (i < 5);

        double S2 = 0.0;
        double b = x;
        S2 = b;
        int k = 1;
        do
        {
            k++;
            b *= x / k;
            S2 += b;
        } while (k < 6);

        return S1 + S2;
    }
}

