#include<stdio.h>
int main(){
char name_1[20];
char name_2[20];
printf("hello, good morning!\n");
printf("enter your name: ");
scanf("%s",&name_1);
printf("enter your friends name: ");
scanf("%s",&name_2);
printf("hey %.\n your friend's name is %s.\
     \nboth %s and %s are best friends",name_2,name_1,name_1,name_2);

    return 0;
}