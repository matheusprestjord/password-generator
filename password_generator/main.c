#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to return a value inside a specified range
int randRange(int min_num, int max_num) {
    int size;
    int randNum = rand() % (max_num + 1 - min_num) + min_num;
    return randNum;
}

int main() {
    srand(time(NULL));

    char character[94] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 
                          'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z',
                          'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 
                          'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z',
                          '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', '!', '"', '#', 
                          '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', ':', ';', 
                          '<', '=', '>', '?', '@', '[', '\\', ']', '^', '_', '`', '{', '|', 
                          '}', '~', '$'};
    int size;

    printf("\n\n########################################\n"
           "##         PASSWORD GENERATOR         ##\n"
           "########################################\n");
    

    // Get the password size
    printf("\nType the password size: ");
    scanf("%d", &size);

    while  (size < 1 || size > 64) {
        printf("\nPassword needs to be between 1 and 64.\n");
        printf("\nType the password size: ");
        scanf("%d", &size);
    }

    // Set the password size
    char password[size + 1];

    // Set the password
    for (int i = 0; i < size; i++) {
        password[i] = character[randRange(0, 93)];
    }
    password[size] = '\0';  

    // Output the password
    printf("\nPassword: %s\n\n", password);

    return 0;
}