#include<stdio.h>
#include<string.h>

void printstrings (char arr[]);
int lenth (char arr[]);
int vowels (char str[]);

 int main() { 
                                    /*printing full string*/
  // char name[] = {'A','v','d','h','o','o','t','\0'};
  // char NAME[] = "Avdhoot";
  // printf("%s",name);

                                    /*printing users only first name*/
  // char Name[40];
  // printf("Enter your name :");
  // scanf("%s",Name);
  // printf("your name is : %s",Name);

                                    /* using fgets and puts to output the fullname of user */
  //char str[100];
  // gets(str);              This is not safe also outdated .It cannot trake max size of the str.
  // fgets(str,100,stdin);
  // puts(str);
  // printf("Lenth of name is :%d \n",lenth(str));
  
                                    /*easy way to print lenth of the string by using =<string.h>*/
  // char _str[] ="Avdhoot";
  // printf("%d",strlen(_str));

                                    /*copy old value of a string to a new string by using =<string.h>*/
  // char oldstr[] = "old";
  // char newstr[] = "new";
  // strcpy(newstr, oldstr);
  // puts(newstr);
  
                                    /*concatenates first string with second string by using =<string.h>*/
  // char _oldstr[] = "Hello";
  // char _newstr[] = "world";                                  
  // strcat(_oldstr, _newstr);
  // puts(_oldstr);

                                    /*printing character by character*/
  // char firstname[] = "Avdhoot";
  // char secondname[] = "Sadavarte";
  
  // printstrings(firstname);
  // printstrings(secondname);

                                    /*counting vowels*/
  char str[] ="Helloworld";
  printf("Total numbers of vowels in the str is:%d",vowels(str));                                  

  return 0;
}
void printstrings (char arr[]){
  for (int i = 0;arr[i] != '\0' ; i++)
  {
    printf("%c",arr[i]);
  }
    printf("\n");
}

int lenth (char arr[]){
  int count = 0;
  for (int i = 0;arr[i] != '\0' ; i++){
       count++;
  }
  return count-1;
}

int vowels (char str[]){
  int count = 0;
  for (int i = 0; str[i] != '\0'; i++)
  {
    if (str[i] =='a' || str[i] =='e' || str[i] =='i' || str[i] =='o' || str[i] =='u')
    {
      count++;
    }
    
  }
  return count;
}