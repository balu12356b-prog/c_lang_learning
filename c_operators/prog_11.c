//print numbers from 1 to 5
//(stop at 3 using break)
#include<stdio.h>
int main()
{
    int i;
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            break;
            //break exists the loop completely
            //if the condition is satisfied.
        }
        printf("%d\n", i);
    }
    printf("thank you.\n");
    return 0;
}