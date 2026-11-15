#include <stdio.h>
#include <math.h>

float squareArea(float side);
float circleArea(float radius);
float rectangelArea(float a ,float b);

void printHello(int recursion);

float convertTemp(float celcius);

int fib(int n);

int main() { 
//     float side = 4.0;
//     printf("Area square is : %f \n",squareArea(side));

//     float radius = 6.0;
//     printf("Area circle is : %f \n",circleArea(radius));

//     float a = 5.0;
//     float b = 10.0;
//     printf("Area rectangel is : %f \n",rectangelArea(a , b));

//     printHello(10);

//     float far = convertTemp(37);
//     printf("fahrenheit :%f \n",far);

       printf("%d",fib(6));
      

    return 0;
}

float squareArea(float side){
       return side * side;
}
float circleArea(float radius){
       return 3.14 * radius * radius;
}
float rectangelArea(float a ,float b){
       return a * b;
}
                                   /* Recursion function = calling its self */
void printHello(int recursion){
       if(recursion == 0){
       return;
       }
       printf("HelloWorld \n");
       printHello(recursion-1);
}
                                   /*converting celsius to fahrenheit*/
float convertTemp(float celcius){
       float far = celcius * (9.0/5.0) + 32;
       return far ;
}
                                   /*n terms of fibonacci sequence*/
int fib(int n){
       if(n == 0){
           return 0 ;
       }
       if(n == 1){
           return 1 ;      
       }
       int fibNum1 =fib(n-1);
       int fibNum2 =fib(n-2);
       int fibN = fibNum1 + fibNum2 ;
//     printf("fibonacci of %d is : %d \n",n ,fibN);
       return fibN ;
}