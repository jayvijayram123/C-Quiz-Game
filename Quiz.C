#include<stdio.h>
int main()
{
   int score=0;
   char ans;
   printf("Q1. Which language is used for web styling?\nA. HTML\nB. CSS\nC. C\nD. Python\n");
   scanf(" %c",&ans);
   if(ans == 'B'||ans =='b')
   {
   printf("\n Correct!" );
   score++;}
   else
printf("\n Wrong!!");
 printf("\nQ2. What is the correct syntax to declare an integer variable named age in C?\nA. int age\nB. num age\nC. integer age\nD. float age\n ");
   scanf(" %c",&ans);
   if(ans == 'A'||ans =='a')
   {
   printf("\n Correct!" );
   score++;}
   else
printf("\n Wrong!!");
 printf("\nQ3. Which format specifier is used with printf() to output a standard signed decimal integer value in C?\nA. %d\nB. %f\nC. %c\nD. %s\n ");
   scanf(" %c",&ans);
   if(ans == 'A'||ans =='a')
   {
   printf("\n Correct!" );
   score++;}
   else
printf("\n Wrong!!");
printf("\nQ4. Which command is used in the Linux terminal to list the files and directories in your current working directory?\nA. rm\nB. mv\nC. ls\nD. list\n ");
   scanf(" %c",&ans);
   if(ans == 'C'||ans =='c')
   {
   printf("\n Correct!" );
   score++;}
   else
printf("\n Wrong!!");
printf("\nQ5. Which HTML tag is used to create an unordered (bulleted) list?\nA. <li>\nB. <ol>\nC. <list> \nD. <ul>\n ");
   scanf(" %c",&ans);
   if(ans == 'D'||ans =='d')
   {
   printf("\n Correct!" );
   score++;}
   else
printf("\n Wrong!!");
printf("\nYour Score is %d/5\n",score);
if(score==5)
printf("Outstanding!!");
else if(score==4)
printf("Excellent!");
else if(score==0||score==1)
printf("Better luck next time....");
else
printf("Good try");
return 0;
   }
