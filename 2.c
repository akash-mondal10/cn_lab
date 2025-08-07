#include <stdio.h>

int main() {
    unsigned int num;
    char byte1, byte2, byte3, byte4;

    printf("Enter an integer: ");
    scanf("%u", &num);

    byte1 = (num & 0xFF);
    byte2 = (num >> 8) & 0xFF;
    byte3 = (num >> 16) & 0xFF;
    byte4 = (num >> 24) & 0xFF;

    printf("Byte 1: %u\n", (unsigned char)byte1);
    printf("Byte 2: %u\n", (unsigned char)byte2);
    printf("Byte 3: %u\n", (unsigned char)byte3);
    printf("Byte 4: %u\n", (unsigned char)byte4);

    return 0;
}