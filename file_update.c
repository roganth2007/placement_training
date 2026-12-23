#include <stdio.h>
int main()
{

    FILE *ptr;
    int ch;
    ptr = fopen("C:\\Users\\student\\Desktop\\RK2.txt", "a");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\n vedapu=harish");
    fclose(ptr);
    printf("conformed!");
}
