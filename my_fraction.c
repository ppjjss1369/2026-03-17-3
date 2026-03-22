#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "my_fraction.h"

static int get_gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

Fraction simplify_fraction(Fraction f) {
    int common = get_gcd(f.num, f.den);
    f.num /= common;
    f.den /= common;

    if (f.den < 0) {
        f.num = -f.num;
        f.den = -f.den;
    }
    return f;
}

Fraction str_to_fraction(const char* str) {
    Fraction f = { 0, 1 };

    if (strchr(str, '/')) {
        sscanf(str, "%d/%d", &f.num, &f.den);
    }
    else if (strchr(str, '.')) {
        double val = atof(str);
        f.num = (int)(val * 10000 + (val >= 0 ? 0.5 : -0.5));
        f.den = 10000;
    }
    else {
        f.num = atoi(str);
        f.den = 1;
    }
    return simplify_fraction(f);
}

void print_fraction(Fraction f) {
    if (f.den == 1) {
        printf("%d\n", f.num);
    }
    else {
        printf("%d/%d\n", f.num, f.den);
    }
}

Fraction add_fraction(Fraction f1, Fraction f2) {
    Fraction res;
    res.num = (f1.num * f2.den) + (f2.num * f1.den);
    res.den = f1.den * f2.den;
    return simplify_fraction(res);
}

Fraction sub_fraction(Fraction f1, Fraction f2) {
    Fraction res;
    res.num = (f1.num * f2.den) - (f2.num * f1.den);
    res.den = f1.den * f2.den;
    return simplify_fraction(res);
}

Fraction mul_fraction(Fraction f1, Fraction f2) {
    Fraction res;
    res.num = f1.num * f2.num;
    res.den = f1.den * f2.den;
    return simplify_fraction(res);
}

Fraction div_fraction(Fraction f1, Fraction f2) {
    Fraction res;
    res.num = f1.num * f2.den;
    res.den = f1.den * f2.num;
    return simplify_fraction(res);
}