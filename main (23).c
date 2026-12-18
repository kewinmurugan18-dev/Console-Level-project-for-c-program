/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
struct Address{
    int doorno;
    char city[70];
    int pincode;
    
};
struct Employee {
    int id;
    char name[15];
    float salary;
    struct Address address;
};

int main()
{
    struct Employee e1={
        100,"kewin",38000,
        {72,"kethanayakkenpatti",626101}
};
printf("Employee name\n");
printf("id:%d\n",e1.id);
printf("Name:%s\n",e1.name);
printf("Salary:%.2f\n",e1.salary);
printf("Adderss Details\n");
printf("Door numder:%d\n",e1.address.doorno);
printf("city:%s\n",e1.address.city);
printf("pincode:%d\n",e1.address.pincode);
return 0;
}