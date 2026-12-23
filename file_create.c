#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\RK1.txt", "w");
    if (ptr == NULL)
    {
        printf("Error in opening file");
    }
    fprintf(ptr, "Dai Thambi");
    fclose(ptr);
    printf("conformed!");
}