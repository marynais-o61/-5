#include <iostream>
#include <cmath>

using namespace std;
double my_sin(double argument, double precision)
{
    double term = argument; double sum = argument; int step = 1;

    while (fabs(term) >= precision)
    {
        term = term * (-1) * argument * argument / ((2 * step) * (2 * step + 1));
        sum = sum + term;
        step++;
    }
    return sum;
}
int main()
{
    double precision, approx_y, exact_y, error;
    cout << "Enter precision: ";
    cin >> precision;
    cout << "x\t\tTaylor\t\tStandard\t\tError" << endl;

    for (double x = -2.0; x <= 2.0; x += 0.5)
    {
        if (x >= -2.0 && x <= 0.0)
        {
            approx_y = pow(my_sin(x, precision), 3) - my_sin(x + 0.125, precision);
            exact_y = pow(sin(x), 3) - sin(x + 0.125);
            error = fabs(exact_y - approx_y);
            cout << x << "\t\t" << approx_y << "\t\t" << exact_y << "\t\t" << error << endl;
        }
        else if (x > 0.0 && x < 1.0)
        {
            approx_y = my_sin(x, precision) - my_sin(x / 2.0, precision);
            exact_y = sin(x) - sin(x / 2.0);
            error = fabs(exact_y - approx_y);
            cout << x << "\t\t" << approx_y << "\t\t" << exact_y << "\t\t" << error << endl;
        }
        else
        {
            cout << x << "\t\tFunction is not defined" << endl;
        }

    }
    return 0;
}