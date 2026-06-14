#include <stdio.h>
int main ()
{
	int i,j,temp,sq,rem=0,sum=0;
	int a[6];

	for (i=0; i<6; i++)
	{	printf ("ENTER A NUMBER");
		scanf ("%d",&a[i]);
	}
	for (i=0; i<6; i++)
	{	sq=a[i]*a[i];
		sum=0;
		for (temp=sq; temp>0; temp=temp/10)
		{	rem=temp%10;
			sum=rem+sum;
		}
		if (sum==a[i])
			printf ("\n %d is neon number",a[i]);
		else
			printf ("\n%d is not a neon number",a[i]);
	}

	return 0;
}