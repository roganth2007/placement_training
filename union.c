#include <stdio.h>
struct student
{
    int data;
    float cgpa;
    char grade;
};
union employe
{
    int data;
    float cgpa;
    char grade;
};
int main()
{
    struct student s1;
    printf("%d\n", sizeof(s1));
    union employe e1;
    printf("%d", sizeof(s1));
}