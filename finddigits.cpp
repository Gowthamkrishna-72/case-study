// CASE STUDY //
// FIND DIGITS //

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
	int T,N,c,d,i;
	printf("Enter the number of test cases :");
	scanf("%d", &T);
	if(T<1 || T>15)
	{printf("Invalid number of test cases ");
     exit(1);
	}
	do
	{
		printf("Enter the number :");
		scanf("%d", &N);
		if(N<=0 || N>pow(10,10))
		{printf("Invalid number");
		 exit(1);
		}
		c=N;
		d=0;
		while(c>0)
		{if(N%(c%10)==0)
		  {d++;
		  }
		  c=c/10;
		}
		printf("Number of positions =%d\n",d);
		T--;
	}while(T>0);
	return 0;
}
