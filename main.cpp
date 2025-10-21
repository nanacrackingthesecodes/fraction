#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;
public:
    Fraction() : numerator(0), denominator(1) {}
    void Input() {
        cout << "Enter numerator: ";
        cin >> numerator;
        do {
            cout << "Enter denominator: ";
            cin >> denominator;
            if (denominator == 0)
                cout << "Error: denominator cannot be zero!\n";
        } while (denominator == 0);
    }
    void Print() const {
        cout << numerator << "/" << denominator << endl;
    }
    void SetNumerator(int n) { numerator = n; }
    int GetNumerator() const { return numerator; }

    void SetDenominator(int d) {
        if (d != 0)
            denominator = d;
        else
            cout << "Error: division by zero" << endl;
    }
    int GetDenominator() const { return denominator; }
    friend istream& operator>>(istream& in, Fraction& f) {
        cout << "Enter numerator: ";
        in >> f.numerator;
        do {
            cout << "Enter denominator: ";
            in >> f.denominator;
            if (f.denominator == 0)
                cout << "Error: denominator cannot be zero!\n";
        } while (f.denominator == 0);
        return in;
    }
    friend ostream& operator<<(ostream& out, const Fraction& f) {
        out << f.numerator << "/" << f.denominator;
        return out;
    }
};
int main() {
    Fraction f;
    cin >> f;
    cout << f << endl;
    f.SetNumerator(5);
    f.SetDenominator(2);
    cout << f << endl;
    cout << "Numerator: " << f.GetNumerator() << endl;
    cout << "Denominator: " << f.GetDenominator() << endl;
}
