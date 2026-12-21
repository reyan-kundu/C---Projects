#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    FILE *ptr;
    ptr = fopen("../data/words.txt", "r");

    if (ptr == NULL)
    {
        printf("File could not be opened.\n");
        return 1;
    }

    // Extract all the words into complete_data
    int total_words = 0;

    char complete_data[30000][50];

    for (int i = 0; i < 30000; i++)
    {
        if (fscanf(ptr, "%49s", complete_data[i]) != 1)
        {
            break;
        }
        total_words++;
    }

    fclose(ptr);

    // Intro
    printf("====================================================\n");
    printf("                    TYPE SPEED                     \n");
    printf("====================================================\n\n");
    printf("-----------------------------\n");
    printf("Type the following paragraph:\n");
    printf("-----------------------------\n\n");

    // Creating Para
    int n = 40; // No of words
    char paragraph[2500] = "";

    srand(time(NULL));

    for (int i = 0; i < n; i++)
    {
        int rand_no = rand() % total_words;
        strcat(paragraph, complete_data[rand_no]);
        if (i < n - 1)
        {
            strcat(paragraph, " ");
        }
    }

    int count_words = 0;
    for (int i = 0; i < strlen(paragraph); i++)
    {
        if (count_words >= 6)
        {
            printf("\n");
            count_words = 0;
        }
        if (paragraph[i] == ' ')
        {
            printf("%c", paragraph[i]);
            count_words++;
        }
        else
        {
            printf("%c", paragraph[i]);
        }
    }

    // Getting user data
    char user[2500];
    printf("\n\n-----------------------------\n");
    printf("Start typing:\n");
    printf("-----------------------------\n\n");

    time_t start_time, end_time;

    start_time = time(NULL);
    fgets(user, 2500, stdin);
    user[strcspn(user, "\n")] = '\0';
    end_time = time(NULL);

    // Results -> Accuracy
    int len_data = strlen(paragraph);
    int len_user = strlen(user);
    int incorrect = abs(len_data - len_user);
    int min_size = (len_data >= len_user) ? len_user : len_data;

    for (int i = 0; i < min_size; i++)
    {
        if (paragraph[i] != user[i])
        {
            incorrect++;
        }
    }

    double accuracy = (len_data - incorrect) * 100.0 / len_data;

    // Results -> WPM
    double time_taken = difftime(end_time, start_time);
    double wpm = len_user * 60.0 / (5.0 * time_taken);

    // Results print
    printf("\n-----------------------------\n");
    printf("          RESULTS\n");
    printf("-----------------------------\n\n");
    printf("Typing Speed  : %.2f WPM\n", wpm);
    printf("Accuracy      : %.2f%%\n", accuracy);

    return 0;
}