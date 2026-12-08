// Online C compiler (editor)
// Write and run C online using this editor.

#include<stdio.h>
int main(){
int choice;
float num1,num2, sum=0,diff=0,prod=0,quo=0;
printf(" 1.Addition\n 2.Subtraction\n 3. Multiplication \n 4. Division\n");
printf("Please input first number:");
scanf("%f",&num1);
printf("Please input second number:");
scanf("%f",&num2);
printf("Please enter your choice (1-4 ONLY):");
scanf("%d",&choice);



switch(choice){
case 1:
sum=num1+num2;
printf("The sum is  %.2f",sum);
break;

case 2:
diff=num1-num2;
printf("The difference is  %.2f",diff);
break;

case 3:
prod=num1*num2;
printf("The product is  %.2f",prod);
break;

case 4:
quo=num1/num2;
printf("The quotient is  %.2f",quo);
break;

default:
printf("Please input 1-4 only!");
}
}
