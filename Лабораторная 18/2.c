#include <stdio.h>
#include <time.h>
#include <string.h>

int main() {
    time_t t;
    struct tm* mytime;
    char message[80];
    char* months[] = {
        "I", "II", "III", "IV", "V", "VI",
        "VII", "VIII", "IX", "X", "XI", "XII"
    };
    int length;
    int left;
    int right;
    int i;

    t = time(NULL);
    mytime = localtime(&t);

    printf("Current time: %02d:%02d:%02d\n",
        mytime->tm_hour,
        mytime->tm_min,
        mytime->tm_sec);

    printf("Month: %s\n", months[mytime->tm_mon]);
    printf("Year: %d\n", mytime->tm_year + 1900);

    sprintf(message, "Current time: %02d:%02d:%02d",
        mytime->tm_hour,
        mytime->tm_min,
        mytime->tm_sec);

    length = strlen(message);
    left = (80 - length) / 2;
    right = 80 - length - left;

    for (i = 0; i < 80; i++) {
        printf("*");
    }
    printf("\n");

    printf("*");
    for (i = 0; i < 78; i++) {
        printf(" ");
    }
    printf("*\n");

    printf("*");
    for (i = 0; i < left - 1; i++) {
        printf(" ");
    }
    printf("%s", message);
    for (i = 0; i < right - 1; i++) {
        printf(" ");
    }
    printf("*\n");

    printf("*");
    for (i = 0; i < 78; i++) {
        printf(" ");
    }
    printf("*\n");

    for (i = 0; i < 80; i++) {
        printf("*");
    }
    printf("\n");

    return 0;
}