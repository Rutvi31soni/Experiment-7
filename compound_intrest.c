/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 7*/

#include<stdio.h>

float compoundInterest(float p, float r, int n);

int main()
{
    
    int i,n;
    float p,r,totalAmount;

    printf("Enter the amount :");
    scanf("%f",&p);

     printf("Enter the rate of interest :");
    scanf("%f",&r);

     printf("Enter the period of time :");
    scanf("%d",&n);

    totalAmount = compoundInterest(p,r,n);

   printf("The total amount is %.2f",totalAmount);
    return 0;

}

float compoundInterest(float p, float r , int n)
{

    int i;
    float totalAmount;
   

   for(i=0 ; i<n ; i++)
        p=p*(1+r);

   
   totalAmount=p;
    
   return totalAmount ; 


}