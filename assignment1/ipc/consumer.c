#include <stdio.h>

int main() {
    char line[100];
    int count = 0;

    while (fgets(line, sizeof(line), stdin)) {
        count++;
        printf("Consumed item %d: %s", count, line);
    }

    printf("Total items consumed: %d\n", count);
    return 0;
}
