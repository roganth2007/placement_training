#include <stdio.h>
int main()
{
    int result = remove("C:\\Users\\student\\Desktop\\RK3.txt");
    if (result == 0)
    {

        printf("file deleted");
    }
    else
    {
        printf("error");
    }
}