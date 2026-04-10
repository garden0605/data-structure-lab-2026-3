#include "Polynomial.h"

int main() {
    Polynomial a, b, c;

    a.read();
    b.read();

    c.add(a, b);
    a.print("A = ");
    b.print("B = ");
    c.print("A + B = ");

    return 0;
}