// CASE STUDY //
// GEM STONES //

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int N,i,j,k,flag,element,gem_element =0;
	printf("Enter the number of rocks :");
	scanf("%d", &N);
	if(N<1 || N>100)
	{printf("Invalid number of rocks\n");
	 exit(1);
	}
	char c[N][100];
	for(i=0;i<N;i++)
	{	printf("Enter composition of rocks :");
		scanf("%s", &c[i]);
		for(j=0;j<strlen(c[i]);j++)
		{if(c[i][j] < 'a' || c[i][j]>'z')
		   {printf("Composition can consist of lowercase letters only \n");
		    exit(1);
		   }
		}
	}
	for(k=0;k<strlen(c[0]);k++)
	{	element=c[0][k];
		for(i=0;i<N;i++)
		{	flag=0;
			for(j=0;j<strlen(c[i]);j++)
			{ if(c[i][j] == element )
			   {flag=1;
			   }
			}
			if(flag==0)
			{break;
			}
		}
		if(flag==1)
		{gem_element++;
		}
	}
	printf("number of gem elements =%d",gem_element);
	return 0;
}
