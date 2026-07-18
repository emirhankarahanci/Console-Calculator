#include <stdio.h>
#include <time.h>
#include "history.h"

void saveHistory(char operation[], double result)
{
    FILE *file;
    time_t now;
    struct tm *current;

    file = fopen("history.txt","a");

    if(file == NULL)
    {
        printf("Error opening history file!\n");
        return;
    }

    time(&now);
    current = localtime(&now);

    fprintf(file,
            "[%02d/%02d/%04d %02d:%02d:%02d] %s = %.2lf\n",
            current->tm_mday,
            current->tm_mon + 1,
            current->tm_year + 1900,
            current->tm_hour,
            current->tm_min,
            current->tm_sec,
            operation,
            result);

    fclose(file);
}

void showHistory()
{
    FILE *file;
    char ch;

    file = fopen("history.txt","r");

    if(file == NULL)
    {
        printf("\nNo history found.\n");
        return;
    }

    printf("\n========== HISTORY ==========\n\n");

    while((ch = fgetc(file)) != EOF)
    {
        putchar(ch);
    }

    printf("\n=============================\n");

    fclose(file);
}

void clearHistory()
{
    FILE *file;

    file = fopen("history.txt","w");

    if(file != NULL)
        fclose(file);
}
