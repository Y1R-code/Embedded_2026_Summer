#include <stdio.h>

void print_binary(unsigned char value)
{
    for (int bit = 7; bit >= 0; bit--) {
        printf("%d", (value >> bit) & 1);
    }
}

int main(void)
{
    unsigned char flags = 0;

    flags |= (1u << 2);
    printf("Set bit 2:   ");
    print_binary(flags);
    printf("\n");

    flags |= (1u << 5);
    printf("Set bit 5:   ");
    print_binary(flags);
    printf("\n");

    flags &= ~(1u << 2);
    printf("Clear bit 2: ");
    print_binary(flags);
    printf("\n");

    return 0;
}
