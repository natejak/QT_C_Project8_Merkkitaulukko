/*
 * Description: Reads a sentence (up to 40 characters), asks for a 1-based index,
 *              replaces that character with '*' and prints the result.
 * Author:      Kajetan Zelech-Alatarvas
 * Date:        2025-09-07
 */

#include <stdio.h>                                                                          // Standard I/O functions: printf, scanf

int main(void)                                                                            // Program entry point; `void` = takes no parameters (in C)
{


    // Setting up variables

    char myWord[41];                                                                 // Buffer for text: 40 chars + 1 for '\0'
    int USR_ENTRY_Letter;                                                           // 1-based position of the character to replace
    int Real_Order;                                                                // 0-based index computed from user input


    // User Entries

    printf("Provide a sentence (up to 40 characters including spaces)");       // Prompt user for a line of text
    scanf(" %49[^\n]", myWord);                                               // Read up to 40 chars, including spaces, until newline
    printf("You have provided: - %s\n\n\n", myWord);                         // Echo the input back to the user

    printf("Number of the sign that should be replaced by *STAR*\n\n");    // Ask which character to replace
    scanf("%d", &USR_ENTRY_Letter);                                       // Read the 1-based index

    // Operations

    Real_Order = USR_ENTRY_Letter - 1;                                //Convert 1-based index to 0-based array index
    myWord [Real_Order] = '*';                                       // Replace that character with an asterisk

    printf("%s\n", myWord);                                        // Print the modified string

    return 0;                                                    // Exit program with status code 0 (success)
}
