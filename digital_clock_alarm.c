#include <stdio.h>

int main() {
    int h = 0, m = 0, s = 0;   // start time
    int alarmH, alarmM, alarmS;

    printf("Set Alarm Time (HH MM SS): ");
    scanf("%d %d %d", &alarmH, &alarmM, &alarmS);

    printf("Press Enter to increment seconds.\n");

    while (1) {
        printf("Clock: %02d:%02d:%02d\n", h, m, s);

        if (h == alarmH && m == alarmM && s == alarmS) {
            printf("\n!!! ALARM RINGING !!!\n");
            break;
        }

        s++;
        if (s == 60) { s = 0; m++; }
        if (m == 60) { m = 0; h++; }
        if (h == 24) { h = 0; }

        getchar();
    }

    return 0;
}
