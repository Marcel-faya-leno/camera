#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int n,a,p;
int main()
{
debut:
    do{
    p=0;
   for(n=0; n<=345; n+15)
   {
       p=p+15;
       n=n+15;
       sleep(1);
       system("cls");
       printf("La possition actuelle de votre camera est P=%d degre\n",p,a);
   }

          for(n=345 ;n>=0 ; n-15)
           {
               p=p-15;
               n=n-15;
               sleep(1);
               system("cls");
            printf("La possition actuelle de votre camera est P=%d degre\n",p,a);
           }
           }while(n!=0);
    return 0;
}
