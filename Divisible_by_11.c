#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main() 
{
    char numb[101]; 
    scanf("%s",numb);
    int odd_sum = 0;
    int even_sum = 0;
    int len = strlen(numb);
    for (int i=len-1, pos=1; i>=0; i--,pos++)
    {
        int dgt = numb[i]-'0';
        if (pos % 2 == 1)
        {
            odd_sum += dgt;
        }  
        else
        {
            even_sum += dgt;
        }     
    }
    int diff = abs(odd_sum - even_sum);
    if (diff % 11 == 0)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}
