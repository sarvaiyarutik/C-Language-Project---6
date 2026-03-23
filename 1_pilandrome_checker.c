

#include<stdio.h>


int main(){

    char str[100];
    int i,length = 0;

    printf("Enter any string:");
    scanf("%s",&str);

    while (str[length] != '\0')
    {
       length++;
    }

    for ( i = 0; i < length; i++)
    {
        if (str[i] != str[length - 1 - i])
        {
           printf("not palindrome");
           return 0;
        }
        
    }
     
    printf("palindrome");
    

    return 0;
}