#include <stdio.h>
#include <math.h>

void part1();

void part2();

int main() {
    int selection = 0;
    printf("\n\nPlease enter 1 to contine if you would not like to enter 2 \n\n");
    scanf("%d", &selection);
    switch (selection) {
        case 1:
            part1();
            break;
        case 2:
            part2();
            break;
        default:
            printf("What are you thinking????\n");
    }
    return 0;
}

void part1() {
    int number1 = 0;
    int selection;
    int number2 = 0;
    int total = 0;
    int answer = 0;
    double miles;
    printf("Yay!! You Picked Adding Now Enter Your lengths in inches\n\n");
    scanf("%d %d", &number1, &number2);
    total = number1 + number2;
    printf("total is inches: %d inches \n\n", total);
    miles = total / 63360.0;
    printf("This is %.4lf miles\n\n", miles);


    printf("Miles: %d\n", total / 63360);
    total = total % 63360;
    printf("Furlongs: %d\n", total / 7920);
    total = total % 7920;
    printf("chains: %d\n", total / 792);
    total = total % 792;
    printf("yards: %d\n", total / 36);
    total = total % 36;
    printf("feet: %d\n", total / 12);
    total = total % 12;
    fflush(stdin);

    printf("enter a number to perform operations on: ");
    scanf(" %d", &selection);
    answer=selection;
    printf("the square of the number is; %d \n ", answer*answer);
    printf("the number rasied to the power of; \n  %lf \n ",pow(answer,5));
    printf("the square root of the number is;\n%lf \n ", sqrt(answer));
    printf("the number times pi is;\n %f\n", answer * M_PI);
    printf("the square root of two is;\n %f \n", M_SQRT2);
}

void part2() {
    printf(".error.operator.error.\n\n");
    printf("ENTER.NUMBER.ONE.WHEN.RERUN.CODE.");
}
