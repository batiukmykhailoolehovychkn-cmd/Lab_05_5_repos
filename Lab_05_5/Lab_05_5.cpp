#include <iostream>

using namespace std;

int f(int n, int m) {

    if (m == 0) {
        return n;
    }

    int r = n % m;

    return f(m, r);
}

int main() 
{
    int num1, num2;

    cout << "num1 = "; cin >> num1;
    cout << "num2 = "; cin >> num2;

    if (num1 <= 0 || num2 <= 0) {
        cout << "Error num1 <= 0 || num2 <= 0." << endl;
        return 1; 
    }

    int result = f(num1, num2);

    cout << "-----------------" << endl;
    cout << "NSD: "
        << num1 << " and " << num2 << " = " << result << endl;

    return 0;
}