#include <bits/stdc++.h>
#include <clocale>
#define ll long long
#define ld long double
#define endl '\n'
using namespace std;

float calculateR(float x, float y) {
    return cos(2*x) * sin(y);
}

float calculateS(float x, float y) {
    if (x == 0) {
        throw domain_error("Деление на ноль: x = 0");
    }
    if (y <= 0) {
        throw domain_error("Для логарифма y должен быть больше нуля");
    }
    return exp(1.0 / x) * log(y);
}

float calculateC(float R, float S) {
    return max(R, S);
}

#ifndef PRACTICE7_TEST_BUILD
signed main() {
    setlocale(LC_CTYPE, "rus");
    float x,y; cin >> x >> y;
    float R = calculateR(x, y);
    float S;
    try {
        S = calculateS(x, y);
    } catch (const domain_error& error) {
        cerr << error.what() << endl;
        return 1;
    }
    cout << R << " " << S << endl;
    auto C = calculateC(R, S);
    cout << C << endl;
#ifdef _WIN32
    system("pause");
#endif
    return 0;
}
#endif
