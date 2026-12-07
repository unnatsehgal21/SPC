/*Write a program to evaluate each of
the following equations
(i) V = u + at. 
(ii) S = ut+1/2at2 
(iii) T=2*a+vb+9c
(iv) H=vb2+p2*/

#include <stdio.h>
int main(){

    float u, a, t, v, S;
    float b, c, p, T, H;


    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

// Equation (i)
    v = u + a * t;

    printf("\n(i) V = u + at = %.2f\n", v);

// Equation (ii)
    S = u * t + 0.5 * a * t * t;

    printf("(ii) S = ut + 1/2at^2 = %.2f\n", S);

// Input for third and fourth equations
    printf("\nEnter values of a, b, c, v and p: ");
    scanf("%f %f %f %f %f", &a, &b, &c, &v, &p);

// Equation (iii)
    T = 2 * a + v * b + 9 * c;

    printf("(iii) T = 2a + vb + 9c = %.2f\n", T);

// Equation (iv)
    H = v * b * b + p * p;

    printf("(iv) H = vb^2 + p^2 = %.2f\n", H);

    return 0;


}