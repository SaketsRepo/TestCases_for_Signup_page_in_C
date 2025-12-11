#include <stdio.h>
#include <string.h>
#include <ctype.h>


// Function to check if username is valid
int validateUsername(char username[]) 
{
    int len = strlen(username);

    if (len < 4 || len > 20)
        return 0;

    for (int i = 0; i < len; i++) 
    {
        if (username[i] == ' ')   // Check no spaces in username
            return 0;
    }

    return 1;
}


// Function to validate email address format
int validateEmail(char email[]) 
{
    int atPosition = -1, dotPosition = -1;
    for (int i = 0; email[i] != '\0'; i++) 
    {
        if (email[i] == '@')
            atPosition = i;
        else if (email[i] == '.')
            dotPosition = i;
    }

    if (atPosition > 0 && dotPosition > atPosition) // Valid email must have '@' before '.'
        return 1;

    return 0;
}


// Check password strength
int passwordStrength(char password[]) 
{
    int upper = 0, lower = 0, digit = 0, special = 0;

    for (int i = 0; password[i] != '\0'; i++) 
    {
        if (isupper(password[i])) upper = 1;
        if (islower(password[i])) lower = 1;
        if (isdigit(password[i])) digit = 1;
        if (!isalnum(password[i])) special = 1;
    }

    return upper && lower && digit && special;
}


// Check password length
int passwordLength(char password[]) 
{
    return strlen(password) >= 8;
}


// Check if password contains spaces
int containsSpaces(char str[]) 
{
    for (int i = 0; str[i] != '\0'; i++) 
    {
        if (str[i] == ' ')
            return 1;
    }
    return 0;
}


// Signup Test Case Checker
int main() 
{
    char username[50], email[50], password[50], confirm[50];

    printf("========== SIGNUP PAGE TEST CASE CHECKER ==========\n\n");

    printf("Enter Username     : ");
    scanf("%s", username);

    printf("Enter Email        : ");
    scanf("%s", email);

    printf("Enter Password     : ");
    scanf("%s", password);

    printf("Confirm Password   : ");
    scanf("%s", confirm);

    printf("\n================== TEST RESULTS ==================\n");

    if (!validateUsername(username))
        printf("FAILED --- Username Test Failed: Must be 4–20 characters, no spaces.\n");
    else
        printf("PASSED --- Username Test Passed\n");

    if (!validateEmail(email))
        printf("FAILED --- Email Test Failed: Must contain '@' and '.' in correct order.\n");
    else
        printf("PASSED --- Email Test Passed\n");

    if (!passwordLength(password))
        printf("FAILED --- Password Test Failed: Minimum 8 characters required.\n");
    else
        printf("PASSED --- Password Length Test Passed\n");

    if (!passwordStrength(password))
        printf("FAILED --- Weak Password: Must contain upper, lower, digit, and special character.\n");
    else
        printf("PASSED --- Password Strength Test Passed\n");

    if (containsSpaces(password))
        printf("FAILED --- Password Invalid: Cannot contain spaces.\n");

    // Confirm Password Test
    if (strcmp(password, confirm) != 0)
        printf("FAILED --- Password Match Failed: Both passwords must be the same.\n");
    else
        printf("PASSED --- Password Match Test Passed\n");

    printf("=====================================================\n");

    return 0;
}
