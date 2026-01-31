#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    time(&now);

    printf("🚀 GitHub C Test Program\n");
    printf("=======================\n");
    printf("Hello, GitHub!\n");
    printf("This program was run at: %s", ctime(&now));

    return 0;
}

