#include <stdio.h>
#include <string.h>

int main() {
    // 1.) The word which is already ppre decided by us in the array.
    char secret_word[] = "MENTOR";
    int word_length = strlen(secret_word);

    // 2.) Another array to take payers input.
    char display_word[word_length + 1]; // +1 for null terminator
    for (int i = 0; i < word_length; i++) {
        display_word[i] = '_';
    }
    display_word[word_length] = '\0';

    int lives = 7; // Number of wrong guesses allowed
    int won = 0;

    // 3.) Game conditions that are decided by us.
    while (lives > 0 && !won) {
        printf("\nWord: %s\n", display_word);
        printf("Lives left: %d\n", lives);
        printf("Guess a letter: ");

        char guess;
        scanf(" %c", &guess); // Space before %c to skip blankspace

        int match_found = 0;

        // 4.) To check guess against secret word.
        for (int i = 0; i < word_length; i++) {
            if (secret_word[i] == guess && display_word[i] == '_') {
                display_word[i] = guess;
                match_found = 1;
            }
        }

        if (!match_found) {
            lives--;
            printf("Wrong guess!\n");
        }

        // This is to check win condition.
        if (strcmp(secret_word, display_word) == 0) {
            won = 1;
        }
    }

    // 5.) Win or loss decision.
    if (won) {
        printf("\nCongratulations! You won!\n");
    } else {
        printf("\nYou lost! The word was: %s\n", secret_word);
    }

    return 0;
}