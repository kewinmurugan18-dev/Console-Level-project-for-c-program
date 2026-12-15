/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[]={1,2,3,4,5,6,7,8,9,5};
    int odd=0;
    int even=0;
    for(int i=0;i<=9;i++)
    {
        if(a[i]%2==0)
        {
           even++;
        }
        else
        {
           odd++;
        }
    }
    printf("even number:%d\n",even);
    printf("odd number:%d\n",odd);
    
}