//CASE STUDY //
// FILLING JARS //

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
	int N,M,a,b,k,i,j,sum,avg;
	printf("Enter number of empty candy jars and operations : ");
	scanf("%d %d", &N, &M);
	if(N<3 || N>pow(10,7))
	{printf("Invalid number of empty candy jars\n");
	 exit(1);
	}
	if(M<1 || M>pow(10,5))
	{printf("Invalid number of operations\n");
	 exit(1);
	}
	int jar[N];
	for(i=1;i<=N;i++)
	{jar[i]=0;
	}
	for(i=1;i<=M;i++)
	{
		printf("Enter indices of jars (a),(b),& no of candies(k):");
		scanf("%d %d %d", &a, &b, &k);
		if(a>b)
		{printf("invalid indices of jars\n");
		 exit(1);
		}
		else if(a<1 || b>N)
		{printf("Invalid number of candies\n");
		 exit(1);
		}
		if(k<0 || k>pow(10,6))
		{printf("invalid indices of candies\n");
		 exit(1);
		}
		for(j=a;j<=b;j++)
		{jar[j]=jar[j]+k;
		}
	}
	sum=0;
	for(i=1;i<=N;i++)
	{sum=sum+jar[i];
	}
	printf("Average number of candies =%d",(int) (sum/N));
	return 0;
}
