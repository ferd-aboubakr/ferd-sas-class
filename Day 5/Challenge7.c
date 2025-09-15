#include <stdio.h>

void inverser_chaine(char str[])
{
    char temp;
    int start = 0;
    int end = 0;

    while (str[end] != '\0')
    {
    end++;
    }
    end--;

    while (start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main ()
{
    char str[512];
   printf("entrez votre chaine de characteres a inverser :");
   scanf("%s", &str);
   inverser_chaine(str);
   
   printf("%s", str);
 return 0;
}