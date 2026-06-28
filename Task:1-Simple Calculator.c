#include <stdio.h>
int main()
{
   int num1,num2,res,t,choice;
   char c;
   printf("Operations:\n\
      1. Addition\n\
      2. Subtraction\n\
      3. Multiplication\n\
      4. Division\n");
   while(1)
   {
      printf("Enter first number:");
      scanf("%d",&num1);
      printf("Enter second number:");
      scanf("%d",&num2);
      printf("Enter operation:");
      scanf("%d",&choice);
      switch(choice)
      {
         case 1:
         res=num1+num2;
         break;
         case 2:
         res=num1-num2;
         break;
         case 3:
         res=num1*num2;
         break;
         case 4:
         res=num1/num2;
         break;
         default:
         printf("Invalid Choice!!");
      }
      printf("Result:%d\n",res);
      printf("Do you want to continue(y/n):");
      scanf(" %c",&c);
      if(c=='n')
      break;
   }
   return 0;
}
