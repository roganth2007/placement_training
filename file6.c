#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\RK3.txt", "w");
    if (ptr == NULL)
    {
        printf("file cannot be opened");
        return 0;
    }
    fputs("hello arumugam\n", ptr);
    fputs("hello ramesh\n", ptr);
    fputs("hello dharnesh\n", ptr);
   
    printf("conformed!");
    fclose(ptr);
}