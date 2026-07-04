#include <stdio.h>

int LeapYear(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) return 1;
    else return 0;
}

int main() {
    int year = 2026;
    if (LeapYear(year)) printf("%d is a leap year.\n", year);
    else printf("%d is not a leap year.\n", year);
    return 0;
}