
#include <stdio.h>
#include <stdlib.h>
using namespace std;

int fib(int n)
{
    if (n==0)
    {
        return 0;
    }
    else if (n==1)
    {
        return 1;
    }
    return fib(n-1)+fib(n-2);

}


int main()
{
    int n;
    int sum = 0;
    int check = scanf("%d", &n);
    if (check != 1 || n < 0)
    {
        printf("Ошибка");
        return 0;
    }
    for(int i = 1; i <= n; i++)
    {
        sum = sum + fib(i);
    }
    printf("%d \n", sum);
    printf("%d", fib(n));

}
