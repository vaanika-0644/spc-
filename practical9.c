#include <stdio.h>
#include <math.h>

int main() {
    float u1 = 5.0f;
    float a1 = 9.8f;
    float t1 = 3.0f;
    float V = u1 + (a1 * t1);
    printf(" (i) V = u + at\n");
    printf("Result (V): %.2f\n\n", V);

    float u2 = 10.0f;
    float a2 = 4.0f;
    float t2 = 2.5f;
    float S = (u2 * t2) + (0.5f * a2 * t2 * t2);
    printf(" (ii) S = ut + (1/2)at^2\n");
    printf("Result (S): %.2f\n\n", S);

    float a3 = 3.0f;
    float b3 = 16.0f;
    float c3 = 2.0f;
    float T = (2.0f * a3) + sqrtf(b3) + (9.0f * c3);
    printf(" (iii) T = 2*a + sqrt(b) + 9*c\n");
    printf("Result (T): %.2f\n\n", T);

    float b4 = 3.0f;
    float p4 = 4.0f;
    float H = sqrtf((b4 * b4) + (p4 * p4));
    printf(" (iv) H = sqrt(b^2 + p^2)\n");
    printf("Result (H): %.2f\n\n", H);
    return 0;
}
