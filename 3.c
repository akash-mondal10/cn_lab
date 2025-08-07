/*
write a c program to enter a number and store the number in across the follwing structure and print the content of the struct. Then aggregate each member of the struct to form the original number and print it.
struct pkt{
char ch1;
char ch2[2];
char ch3;
};
*/

#include<stdio.h>

struct pkt {
    char ch1;
    char ch2[2];
    char ch3;
};

int main() {
    struct pkt data;
    int num, original_num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Store each byte of the integer in the structure
    data.ch1 = (num >> 24) & 0xFF;
    data.ch2[0] = (num >> 16) & 0xFF;
    data.ch2[1] = (num >> 8) & 0xFF;
    data.ch3 = num & 0xFF;

    // Print the contents of the structure
    printf("Stored in structure:\n");
    printf("ch1: %d\n", data.ch1);
    printf("ch2: %d %d\n", data.ch2[0], data.ch2[1]);
    printf("ch3: %d\n", data.ch3);

    // Aggregate the structure members to form the original number
    original_num = (data.ch1 << 24) |
                   (data.ch2[0] << 16) |
                   (data.ch2[1] << 8) |
                    data.ch3;

    printf("Original number: %d\n", original_num);

    return 0;
}
