#include<stdio.h>
                        //ch4:Loops Control & Intructions
   int main() { 
                    /*For loop , While loop & Do while loop*/
   //  for ( int i =1; i <=10 ; i = i+1)      // reverse order (int i = 10; i >= 1 ; i =i-1)
   //  {
   //     printf("%d \n", i);
   //  }
                     /*Infinity loop*/
   //  for ( int i =1;  ; i = i+1)
   //  {
   //     printf("true-infinity \n");
   //  }
                     /* While loop*/
   // int i=1;
   // while (i<=10)
   // {
   //    printf("%d \n", i);
   //    i = i+1;
   // }

                     /* (this is not working) */ 
//    int n ; //n =10
//    printf("Enter any number:");
//    scanf("%d ", &n);

//    for (int i = 0; i <=n; i++)
//    {
//       printf("%d ",i);
//    }

                     /*Do while loop*/
   // int i =1;
   // do
   // {
   //   printf("%d \n",i);
   //   i++;
   // } while (i <=5);
   
   // int i ;
   // printf("Enter number:");
   // scanf("%d",&i);
   // int sum = 0;
   // for(int n=1,j=i;n<=i && j>=1;n++ ,j--){
   //    sum =sum +n;
   //    printf("%d \n",j);
   // }
   //  printf("sum is:%d",sum);

                                 /*tables*/
//    int n ;
//    printf("Enter number:");
//    scanf("%d",&n);
//    for (int i = 0; i <= 10; i++)
//    {
//     printf("%d \n",n*i);
//    }

                                /*Break (to end the loop)*/
    // for ( int i =1; i <=5 ; i = i+1)
    // {
    //    if(i == 4){
    //     break;
    //    }
    //    printf("%d \n",i);
    // }
    // printf("end");

                                /*taking input of only even number (this is also not working) */
//     int N ; //N=3
//     printf("Enter a even number:\n");
//     scanf("%d",&N);
//     do
//     {
//       if (N % 2 == 0)
//       {
//             printf("%d", N);
//             printf("is a even number");
//       }
       
//     } while (N <= 99);
//     printf("is a odd number");

                                /*continue (ignor or skip)*/
    // for ( int i =1; i <=5 ; i = i+1)
    // {
    //    if(i == 4){
    //     continue;
    //    }
    //    printf("%d \n",i);
    // }

                                /* cheaking the odd numbers from 5 to 50*/
    // for ( int i =5; i <=50 ; i = i+1)
    // {
    //    if(i %2 != 0){
    //         printf("%d \n",i);
    //    }
    // }                            
                                /*fctorial numbers*/
    int fctorial = 1;
    for ( int i =1; i <=4 ; i = i+1){
          fctorial = fctorial * i ;
    }
        printf("%d \n",fctorial);
    
     return 0;
}