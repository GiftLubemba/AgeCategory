#include <stdio.h> // used for input/output functions like printf and scanf

int main() {
    int age; // Declare an integer variable to store the user's age

    // Prompt the user to enter their age
    printf("Please enter your age: ");

    // Read the integer input from the user and store it in the 'age' variable
    scanf("%d", &age);

    // Use if-else if-else statements to categorize the age
    if (age < 13) {
        printf("You are a child!\n"); // If age is less than 13, it's a child
    } else if (age >= 13 && age <= 19) {
        printf("You are a teenager!\n"); // If age is between 13 and 19 (inclusive), it's a teenager
    } else { // This else block covers all ages 20 and older
        printf("You are an adult!\n"); // If age is 20 or older, it's an adult
    }

    return 0; // it shows sucessful execution of a program

}
