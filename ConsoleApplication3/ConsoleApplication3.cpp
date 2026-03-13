#include <iostream>
#include <cmath>
using namespace std;

int main() {

    // a) Сумма ряда
    double s = 0.0;

    for (int n = 1; n <= 12; n++) {
        s += pow(-1, n) / sqrt(n*(n + 1));
    }

    cout << "a) Sum = " << s << endl;


    // b) Среднее первых 25 элементов и максимум
    double sum = 0.0;
    double max_u = -1e9;
    int max_i = 0;

    for (int i = 1; i <= 25; i++) {
        double u = 5.0 * i / (1 + 0.01 * i * i);

        sum += u;

        if (u > max_u) {
            max_u = u;
            max_i = i;
        }
    }

    cout << "b) Average = " << sum / 25 << endl;
    cout << "Max element = " << max_u << "  Index = " << max_i << endl;


    // c) Сумма ряда при x = 2
    double x = 2.0;
    double term = x;       // первый член (i = 0)
    double sum_c = term;

    int i = 0;
    double power = x;      // x^(3i+1)
    double fact = 1.0;     // (3i+1)!

    while (fabs(term) > 1e-6) {

        i++;

        power *= x * x * x;

        fact *= (3 * i - 1);
        fact *= (3 * i);
        fact *= (3 * i + 1);

        term = pow(-1, i) * power / fact;

        sum_c += term;
    }

    cout << "c) Sum = " << sum_c << endl;


    // d) Рекуррентная последовательность
    double a_prev = 0.0;
    double a_curr = 1.0;
    double a_next;
    int n = 1;

    do {
        a_next = exp(-(a_curr + a_prev));

        a_prev = a_curr;
        a_curr = a_next;

        n++;

    } while (fabs(a_curr - a_prev) >= 1e-4);

    cout << "d) n = " << n << endl;

    return 0;
}