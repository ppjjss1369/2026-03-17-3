#define _CRT_SECURE_NO_WARNINS
#include <stdio.h>
#include "my_fraction.h"

int main(int argc, char** argv) {

    Fraction width = str_to_fraction(argv[1]);
    Fraction height = str_to_fraction(argv[2]);

    Fraction sum = add_fraction(width, height);
   
    Fraction two = { 2, 1 };
    Fraction perimeter = mul_fraction(sum, two);

    Fraction area = mul_fraction(width, height);


    printf("Perimeter: ");
    if (perimeter.den == 1) {
        printf("%d", perimeter.num);
    }
    else {
        printf("%d/%d", perimeter.num, perimeter.den);
    }

    printf(", Area: ");
    if (area.den == 1) {
        printf("%d\n", area.num);
    }
    else {
        printf("%d/%d\n", area.num, area.den);
    }

    return 0;
}