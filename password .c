#include <stdio.h>
/*simple c program 
Name:Francis kamau
Reg::CT100/G/26166/25
Descriptiion:while loop
*/
int main()
{
int password;
int correct_password=1234;

do{
printf("Enter your password");
scanf("%d",&password);
}
while(password!=correct_password);
printf("access granted\n");


return 0;
}