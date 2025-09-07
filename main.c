#include <stdio.h>

int main()
{



    char myWord[41]; // table with max size 50 signes including end sign 49 for the user
    int USR_ENTRY_Letter; // Which letter shall be changed by the user
    int Real_Order; // Real number of the sign in the Matrix, based on user entry

    printf("Provide a sentence (up to 40 characters including spaces)");
    scanf(" %49[^\n]", myWord);

    printf("You have provided: - %s\n\n\n", myWord);

    printf("Number of the sign that should be replaced by *STAR*\n\n");
    scanf("%d", &USR_ENTRY_Letter);


    Real_Order = USR_ENTRY_Letter - 1; // Calculating the matrix number based on the user entry
    myWord [Real_Order] = '*';

    printf("%s\n", myWord);

    return 0;
}
