#include "m2c.h"

extern double frexp(double x, int *eptr);
extern double ldexp(double x, int n);
extern double scalbn(double x, int n);

double scalbn(double x, int n) {
    double value;
    int exp;

    value = frexp(x, &exp);
    exp += n;

    return ldexp(value, exp);
}
