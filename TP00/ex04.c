#include <stdio.h>

int main(void) {
    int T;
    T =  903219;

    int heures = T / 3600;
    int reste = T % 3600;
    int minutes = reste / 60;
    int secondes = reste % 60;

    printf("%d\n", heures);
    printf("%d\n", minutes);
    printf("%d\n", secondes);

    return 0;
}
