#include <stdio.h>

int main()
{
    int N, i;
   float fee, finalcost;
   
   printf("Enter number of customers: ");
   scanf("%d",&N);
   
   for(i=1; i<=N; i++)
   {
       printf("\n Enter monthly fee for customer %d: ",i);
       scanf("%f",&fee);
       
       if(fee<800)
       {
           finalcost= fee+100;
       }
       else
        {
           finalcost= fee;
        }
        
        printf("Final cost for customer %d= %.2f\n",i,finalcost);
        
    }
       

    return 0;
}
