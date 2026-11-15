#include <stdio.h>

// int printnumbers (int arr[],int n);

int Reverse (int _arr[],int n);
void printArray (int _arr[],int n);

int main(){
//    float marks[3] ={52.0 ,65.0 ,75.0};

//    printf("Enter eng = ");
//    scanf("%f",&marks[0]);

//    printf("Enter sci = ");
//    scanf("%f",&marks[1]);

//    printf("Enter math = ");
//    scanf("%f",&marks[2]);

//    printf("Incuded with internal Marks \n");
//    printf("Eng=%f \n",marks[0]+(0.18*100));
//    printf("Sci=%f \n",marks[1]+(0.18*100));
//    printf("Math=%f \n",marks[2]+(0.18*100));

                     /*int and float contence 4 bytes but char contence 1 bytes */
   // int star = 1;
   // int *ptr = &star;
   // printf("ptr = %u\n",ptr);
   // ptr++;
   // printf("ptr = %u\n",ptr);
   // ptr--;
   // printf("ptr = %u\n",ptr);

                     /* 2D arrays */

   // int twoD[2][2] ={{1,2},{3,4}};
   // printf("%d \n",twoD[0][0]);
   // printf("%d \n",twoD[0][1]);
   // printf("%d \n",twoD[1][0]);
   // printf("%d \n",twoD[1][1]);
   
                     /*Arrays using functions*/

   // int arr[] ={ 1, 2, 3, 4, 5, 6 };
   // printf("Odd numbers in from the arrays :%d ",printnumbers(arr,6));

                     /*Reverse array*/

   int _arr[] ={ 1, 2, 3, 4, 5, 6 };
   Reverse(_arr,6);
   printArray(_arr,6);
   
    return 0;
}

// int printnumbers (int arr[],int n){
//    int count =0;
//    for (int i = 0; i < n; i++)
//    {
//      if (arr[i] % 2 != 0 )
//      {
//         count++;
//      }
     
//    }
//     return count;
// }

int Reverse (int _arr[],int n){
   for (int i = 0; i < n/2; i++)
   {
     int firstvalue = _arr[i];
     int secondvalue = _arr[n-i-1];
     _arr[i] = secondvalue;
     _arr[n-i-1] = firstvalue;
   }
   
}

void printArray (int _arr[],int n){
   for (int i = 0; i < n; i++)
   {
      printf("%d \t",_arr[i]);
   }
      printf("\n");
}