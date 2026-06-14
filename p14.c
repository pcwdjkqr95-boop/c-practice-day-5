#include <stdio.h>
int main ()

{ int i,rev=0,rem=0,temp;
  int a[6];
  
  for (i=0;i<6;i++)
   { printf ("ENTER A NUMBER\n");
     scanf ("%d",&a[i]);}
     
   for (i=0;i<6;i++)
       { rev=0;
         for (temp=a[i];temp>0;temp=temp/10)
         { rem=temp%10;
           rev=rev*10+rem;}
        if (a[i]==rev)
         printf ("\n%d is a PALINDROME NUMBER",a[i]);
        else 
        printf ("\n%d is not a PALINDROME NUMBER",a[i]);
       }
 
 return 0;
}