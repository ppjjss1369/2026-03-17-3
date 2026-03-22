#define _CRT_SECURE_NO_WARNINGS
#include "my_math.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

int get_lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    int g = get_gcd(a, b);
    return (a / g) * b;
}

Fraction simplify(Fraction f) {
    if (f.den == 0) return f;
    int common = get_gcd(f.num, f.den);
    f.num /= common;
    f.den /= common;
    if (f.den < 0) { f.num *= -1; f.den *= -1; }
    return f;
}

Fraction parse_input(char* str) {
    Fraction f = { 0, 1 };
    if (strchr(str, '/')) {
        sscanf(str, "%d/%d", &f.num, &f.den);
    }
    else if (strchr(str, '.')) {
        double val = atof(str);
        f.num = (int)(val * 10000);
        f.den = 10000;
        f = simplify(f);
    }
    else {
        f.num = atoi(str);
        f.den = 1;
    }
    return f;
}