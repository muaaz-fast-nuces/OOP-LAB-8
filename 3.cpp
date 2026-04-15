#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()


class ComplexNumber {
    int real, imag;

public:
    ComplexNumber(int r = 0, int i = 0) : real(r), imag(i) {}

    // +
    ComplexNumber operator+(const ComplexNumber& other) {
        return ComplexNumber(real + other.real, imag + other.imag);
    }

    // -
    ComplexNumber operator-(const ComplexNumber& other) {
        return ComplexNumber(real - other.real, imag - other.imag);
    }

    // *
    ComplexNumber operator*(const ComplexNumber& other) {
        int r = real * other.real - imag * other.imag;
        int i = real * other.imag + imag * other.real;
        return ComplexNumber(r, i);
    }

    // ==
    bool operator+=(const ComplexNumber& other) {
        return real == other.real && imag == other.imag;
    }

    void print() {
        cout << real << " + " << imag << "i\n";
    }
};

int main() {
    fastio;

    ComplexNumber c1(3,4), c2(1,2);

    (c1 + c2).print();
    (c1 - c2).print();
    (c1 * c2).print();
    cout << (c1 == c2 ? "Equal\n" : "Not Equal\n");

    return 0;
}

