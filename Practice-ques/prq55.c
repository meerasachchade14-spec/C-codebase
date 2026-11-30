#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

struct student
{
    char name[10];
    int rollno;
    float cgpa;
}; 

/* the values are given by the user as per the user or else you
   else you can directly predefine the values %s and %c is used */

int main()
{
    //for student 1
    struct student s1;
    strcpy(s1.name,"Meera");
    s1.rollno=319;
    s1.cgpa=7.6;

    //for student 2
    struct student s2;
    strcpy(s2.name,"Ankita");
    s2.rollno=320;
    s2.cgpa=7.5;

    //for student 3
    struct student s3;
    strcpy(s3.name,"Maya");
    s3.rollno=321;
    s3.cgpa=7.7;

    printf("Student name = %s\n",s1.name);
    printf("Student roll no = %d\n",s1.rollno);
    printf("Student cgpa = %f\n",s1.cgpa);

    printf("Student name = %s\n",s2.name);
    printf("Student roll no = %d\n",s2.rollno);
    printf("Student cgpa = %f\n",s2.cgpa);

    printf("Student name = %s\n",s3.name);
    printf("Student roll no = %d\n",s3.rollno);
    printf("Student cgpa = %f\n",s3.cgpa);

    return 0;
}