#include<stdio.h>
                        //ch1:Variables,data type & input output
   int main() {
                                         /*data type in C*/
    // char star = '*';
    // int age = 18;
    // float pi =3.14;
    // printf("star is %c \n",star);
    // printf("age is %d \n",age);
    // printf("pi is %f \n",pi);

                                         /* taking input from user*/
    // int _age;
    // printf("Enter your age:");
    // scanf("%d",&_age);
    // printf("your age is : %d",_age);

                                        /* taking & adding the sum of two numbers*/
    // int a,b;
    // printf("enter any number:");
    // scanf("%d",&a);
    // printf("enter a second number:");
    // scanf("%d",&b);
    // printf("sum is %d",a+b);

                                        /*Area of square*/
    // int side;
    // printf("Enter side:");
    // scanf("%d",&side);
    // printf("Area of square is :  %d \n",side*side);

                                        /*Area of circle*/
    float redius;
    printf("Enter redius:");
    scanf("%f",&redius);
    printf("Area of circle is : %f \n",3.14*redius*redius);
    printf("perimeter of circle is : %f \n",2*3.14*redius);
    return 0;
}