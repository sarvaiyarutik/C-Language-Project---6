
#include<stdio.h>
#include<string.h>




int main(){

    char str[100];

    int j,i, count;
    int n;


    printf("Enter any string: ");
    scanf("%s",&str);

    n = strlen(str);

    printf("frequency each letter:\n");

    for (int  i = 0; i < n; i++)
    {
       count = 1;

       if (str[i] == '0')
       {
         continue;
       }

       for (int  j = i + 1; j < n; j++)
       {
         if (str[i] == str[j])
         {
            count++;
            str[j] == '0';
         }
         
       }

       printf("%c => %d\n",str[i],count);
       
       
    }
    


    return 0; 
}