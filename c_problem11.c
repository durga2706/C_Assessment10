#include <stdio.h>
int main()
{
    char str[51];
    int a[50];
    int i=0;
    printf("Enter a number: ");
    scanf("%s", str);
    while(str[i] !='\0')
    {
        a[i] = str[i]-'0';
        i++;
    }
    printf("Integer Array:\n");
    for(i = 0;str[i]!='\0';i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}
