#include<stdio.h>
void cal (int a ,int b ,int *sum ,int *product ,int *avg );
int main() { 
    // int x;
    // int *ptr;
    // int **pptr;
    // ptr = &x;
    // pptr = &ptr;
    // *ptr = 0;

    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // *ptr +=5;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);
    // printf("**pptr = %d\n",**pptr);  // pointer to pointer

    // (*ptr) ++;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // printf("&x = %u\n",&x); // This is the address of the veriable x. In Decimal.
    // printf("&x = %p\n",&x); // This is also the address of the veriable x but in Hexadecimal.

    int a =3 , b =5;
    int sum ,product ,avg ;
    cal(a ,b ,&sum ,&product ,&avg);
    printf("sum = %d, product = %d, avg = %d \n",sum,product,avg);

    return 0;
}
void cal (int a ,int b ,int *sum ,int *product ,int *avg ){
    *sum= a+b;
    *product= a*b;
    *avg= (a+b)/2;

}