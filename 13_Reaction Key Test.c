
#include <stdio.h>

int main(void) {
    printf("PAYAL THADURI");
    char key;

    puts("REACTION TEST: Type G and press Enter.");

    scanf(" %c", &key);

    puts((key == 'G' || key == 'g')
         ? "Good response!"
         : "Wrong key. Try again.");

    return 0;
}
