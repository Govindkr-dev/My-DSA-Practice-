#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    char *token = strtok(str, " ");

    if (token == NULL)
        return 0;

    int prv_length = strlen(token);

    while (token != NULL)
    {
        token = strtok(NULL, " ");
        int curr_length = strlen(token);

        if (curr_length > prv_length && curr_length!=prv_length)
        {
            printf("%s ", token);
        }

        prv_length = curr_length;
    }

    return 0;
}