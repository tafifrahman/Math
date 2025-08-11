#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    // m1: mass of object-1, m2: mass of object-2, r: distance between the two objects
    double m1, m2, r;
    // G: newton's gravitational constant 
    const double G = 6.674e-11;

    printf("what is the mass of the first object?");
    scanf("%lf", &m1);
    printf("what is the mass of the second object?");
    scanf("%lf", &m2);
    printf("what is the distance between the two objects?");
    scanf("%lf", &r);

    //calculation: F = (G * m1 * m2) / r^2
    double force = (G * m1 * m2) / pow(r,2);

    printf("the force between the two objects is: %.4e N\n", force);
    return 0;
}