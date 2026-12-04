#include <stdio.h>

// int a;
int main()
{
    /* int b = 0;
    long c = 1000;
    char d = 'a';
    char name[] = "kong"; // {'k', 'o', 'n', 'g', '\0'}

    float e = 10.0;
    double f = 100.0;
    // 0b10010101, 0x , 01
    unsigned long long g = 1000000;
    
    // // printf("%d\n", (int)sizeof(long));
    // printf("%d\n", f);

    // int sec = 365 * 24 * 60 * 60;
    // long long multi = (long long)sec * 100;
    // printf("%d\n", sec, multi);

    float a = 1 / 2;
    printf("%f\n", a); */

    /*int computer_time = 785;

    int d = computer_time / 1440;
    int h = computer_time % 1440 / 60;
    int m = computer_time % 60;

    printf("It is %d days %d hours and %d minutes.", d, h, m);*/

    #define PI 22.0/7
    
    float radius = 1.5;

    float volume = 4.0/3 * PI * radius * radius * radius;
    printf("The volume of this sphere is %.2f", volume);
}