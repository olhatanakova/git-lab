#include <stdio.h>
#include <string.h>
#include <conio.h>
#include <stdlib.h>

#define MAX_LEN 100 
//bsheahtkuoip;9ijtgt3qwd
int main()
{
    char S[MAX_LEN];
    int N;
    char temp_N[10];
    char Result[MAX_LEN];

    printf("Enter a line S: ");
    fgets(S, MAX_LEN, stdin);
    S[strcspn(S, "\n")] = 0;
    printf("Enter a numeric N: ");
    fgets(temp_N, 10, stdin);
    N = atoi(temp_N);
    size_t len_S = strlen(S);

    if (len_S > N)
    {
        int start_index = (int)(len_S - N);
        strcpy_s(Result, MAX_LEN, S + start_index);
    }
    else if (len_S < N)
    {
        int dots = N - (int)len_S;

        for (int i = 0; i < dots; i++)
        {
            Result[i] = '.';
        }
        Result[dots] = '\0';
        strcat_s(Result, MAX_LEN, S);
    }
    else
    {
        strcpy_s(Result, MAX_LEN, S);
    }
    printf("Result: %s\n", Result);
    _getch();
    return 0;
    //nibbbubybiujpk[p,
}