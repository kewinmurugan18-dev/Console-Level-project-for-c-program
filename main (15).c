/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int m,n;
    printf("Enter thr row and col\n");
    scanf("%d%d",&m,&n);
    int a[m][n];
    for( int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            scanf("%d ",&a[i][j]);
        }
        
    }
     for( int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
           
            printf("%d ",&a[i][j]);
        }
        
    }
    return 0;
}