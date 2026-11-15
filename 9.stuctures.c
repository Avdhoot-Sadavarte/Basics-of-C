#include<stdio.h>
#include<string.h>

typedef struct Student{
    char Name[100];
    int Rollno ;
    float Cgpa ;
}Stu;


 int main() {
                                     Stu BCA[2];    // using array of structure 
    //s1.Name="Avdhoot";
    strcpy(BCA[0].Name,"Avdhoot");
    BCA[0].Rollno=113;
    BCA[0].Cgpa=8.0;
    
    printf("\t");
    printf("_BCA Students_ \n");
    printf("Students name =%s \n",BCA[0].Name);
    printf("Students rolllno =%d \n",BCA[0].Rollno);
    printf("Students marks =%f \n",BCA[0].Cgpa);

    strcpy(BCA[1].Name,"Vishal");
    BCA[1].Rollno=111;
    BCA[1].Cgpa=8.1;

    printf("Students name =%s \n",BCA[1].Name);
    printf("Students rolllno =%d \n",BCA[1].Rollno);
    printf("Students marks =%f \n",BCA[1].Cgpa);

                                     Stu BBA[2];
    strcpy(BBA[0].Name,"Yashpal");
    BBA[0].Rollno=77;
    BBA[0].Cgpa=8.5;
    
    printf("\t");
    printf("_BBA Students_ \n");
    printf("Students name =%s \n",BBA[0].Name);
    printf("Students rolllno =%d \n",BBA[0].Rollno);
    printf("Students marks =%f \n",BBA[0].Cgpa);

    strcpy(BBA[1].Name,"Mayenk");
    BBA[1].Rollno=78;
    BBA[1].Cgpa=9.5;

    printf("Students name =%s \n",BBA[1].Name);
    printf("Students rolllno =%d \n",BBA[1].Rollno);
    printf("Students marks =%f \n",BBA[1].Cgpa);

                                     Stu Bcom[2];
    strcpy(Bcom[0].Name,"Mohit");
    Bcom[0].Rollno=55;
    Bcom[0].Cgpa=8.3;
    
    printf("\t");
    printf("_Bcom Students_ \n");
    printf("Students name =%s \n",Bcom[0].Name);
    printf("Students rolllno =%d \n",Bcom[0].Rollno);
    printf("Students marks =%f \n",Bcom[0].Cgpa);

    strcpy(Bcom[1].Name,"Devendra");
    Bcom[1].Rollno=56;
    Bcom[1].Cgpa=8.2;

    printf("Students name =%s \n",Bcom[1].Name);
    printf("Students rolllno =%d \n",Bcom[1].Rollno);
    printf("Students marks =%f \n",Bcom[1].Cgpa);
    
    // we can also use loops, functions and pointers with structures
    return 0;
}