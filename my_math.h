#ifndef MY_MATH_H
#define MY_MATH_H

typedef struct {
    int num;
    int den;
} Fraction;

int get_gcd(int a, int b);
int get_lcm(int a, int b);
Fraction parse_input(char* str);
Fraction simplify(Fraction f);

#endif