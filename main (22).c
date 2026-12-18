/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<string.h>
struct Student
{
    long int reg_no;
    char name[20];
    char DOB[20];
};

int main()
{
    
    struct Student s2;
    
    strcpy(s2.name,"Kewin");
    s2.reg_no=710725105027;
    printf("%s\n %li\n ",s2.name,s2.reg_no);
} 

     
     
     