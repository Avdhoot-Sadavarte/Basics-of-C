#include<stdio.h>
#include<math.h>
#include<ctype.h>
                                               //ch2:Instruction & Oprators
 int main() {
    // int b , c;
    // b = c = 1;
    // int a = b + c;
    // int power =pow(b,c);
    // printf("%d",power);

                                /*chacking the number is divisible by 2 or not (also can be use for even & odd)*/
    // int a;
    // printf("Enter a number :");
    // scanf("%d",&a);
    // printf("%d",a % 2 ==0);                  //even=1(true) & odd=0(false)

                                /*Logical oprators(&&,||,!)*/
    // int isSunday =1;
    // int isRaining =0;
    // printf("%d \n",isSunday || isRaining);

                                /*Is the number is two digits or not*/
    // int x;
    // printf("Enter a number :");
    // scanf("%d",&x);
    // printf("%d \n",x>9 && x<100);

                                            //ch3:Conditional Statements
    // int age;
    // printf("Enter your age :");
    // scanf("%d",&age);
    // printf("%d",age); 
    // if(age >=18 && age <=75){
    //   printf(":Adult \n");
    // }
    // else if(age >75){
    //   printf(":old \n");
    // }
    // else{
    //     printf(":child \n");
    // }

                                /*ternary Oprator*/
    // int age;
    // printf("Enter your age :");
    // scanf("%d",&age);
    // printf("%d",age);
    // age >=18 ? printf(":Adult \n") : printf(":Child \n");

                                /*Swich Oprator*/
    // int number;
    // printf("Enter a number (1-3) :");
    // scanf("%d",&number);
    // printf("%d",number);
    // switch (number)
    // {
    // case 1 :
    //    printf(":your number is one \n");
    //     break;
    // case 2 :
    //    printf(":your number is two \n");
    //     break;
    // case 3 :
    //    printf(":your number is three \n");
    //     break;
    
    // default: printf(":Not a valid number in (1-3) \n");
    //     break;
    // }
    
                                /*chicking the character is upper case or not*/
    char ch;
    printf("Enter character :");
    scanf("%c", &ch); 
    if (ch >='A'  &&  ch <='Z') {
      printf("Upper case \n");
      ch =tolower(ch);
    }
    else
    {
       printf("Lower case \n");
       ch = toupper(ch);
    }
    printf("The character is now: %c", ch);
    
     return 0;
 }