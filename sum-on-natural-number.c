#include<stdio.h>
//Very basic program to find sum of first n natural numbers
int main(){
    int n, sum=0;
    printf("Enter a natural number\n");
    scanf("%d",&n);
    for (int i = 0; i<n; i++)
    {
        sum = sum + (i+1);
    }
    printf("The sum of first %d natural numbers is %d\n", n, sum);
    return 0;
}