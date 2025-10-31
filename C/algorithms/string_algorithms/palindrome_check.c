/*
 * Algorithm: Palindrome Check
 * Description: Checks whether a given string is a palindrome or not.
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * Author: Anushka Kumari Agrawal
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

/**
 * is_palindrome - Checks if a string is a palindrome (case-insensitive)
 * @str: input string
 * @return: 1 if palindrome, 0 otherwise
 */
int is_palindrome(const char *str) {
    if (str == NULL) {
        fprintf(stderr, "Error: NULL string provided\n");
        return 0;
    }

    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        // Skip non-alphanumeric characters
        while (left < right && !isalnum((unsigned char)str[left])) left++;
        while (left < right && !isalnum((unsigned char)str[right])) right--;

        // Compare lowercase characters
        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right])) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

/**
 * Test function
 */
int main() {
    char input[100];

    printf("Enter a string: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        fprintf(stderr, "Error reading input\n");
        return 1;
    }

    // Remove trailing newline (if any)
    input[strcspn(input, "\n")] = '\0';

    if (is_palindrome(input))
        printf("\"%s\" is a palindrome\n", input);
    else
        printf("\"%s\" is not a palindrome\n", input);

    return 0;
}
