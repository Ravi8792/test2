#include <stdio.h>

// Driver code
void Vowel()
{
    char ch = 'A';

    // Checking if the character ch
    // is a vowel or not.
    if (ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E'
        || ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O'
        || ch == 'u' || ch == 'U') {

        printf("\n\nThe character %c is a vowel.\n", ch);
    }
    else {
        printf("\n\nThe character %c is a consonant.\n", ch);
    }

  //  return 0;
}
