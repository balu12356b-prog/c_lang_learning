//function without parameters
//and without return value
#include<stdio.h>
void greet() // function definition
{
printf("welcome to c programing.\n");

}
int main(){
    greet();
    printf("i am calling the greet() function");
    printf("again in the next line.\n");
    greet();

    return 0;
}