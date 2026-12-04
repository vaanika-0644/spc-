#include <stdio.h>

int main() {
    int num1 = 45, num2 = 82, num3 = 63;
    int max = (num1 > num2) 
                ? ((num1 > num3) ? num1 : num3) 
                : ((num2 > num3) ? num2 : num3);

    printf("MAXIMUM OF THREE NUMBERS (TERNARY)\n");
    printf("Numbers: %d, %d, %d\n", num1, num2, num3);
    printf("Maximum: %d\n", max);

    printf("----TYPE CASTING----\n");
    float pi = 3.99;
    int convert_int = (int)pi;
    printf("float -> int  : %f -> %d\n", pi, convert_int);

    int a = 7, b = 2;
    float div_result = (float)a / b;
    printf("int -> float  : %d / %d = %.2f\n", a, b, div_result);

    int ascii_code = 65;
    char char_val = (char)ascii_code;
    printf("int -> char   : %d -> '%c' \n", ascii_code, char_val);

    char letter = 'k';
    int ascii_out = (int)letter;
    printf("char -> int   : '%c' -> %d \n", letter, ascii_out);

    float code_float = 66.85;
    char char_from_float = (char)code_float; // 66.85 -> 66 ('B')
    printf("float -> char : %.2f -> '%c' \n", code_float, char_from_float);

    char symbol = 'A';
    float float_from_char = (float)symbol;
    printf("char -> float : '%c' -> %.2f\n", symbol, float_from_char);
    return 0;
}
