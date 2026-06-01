#include <stdio.h>

int main()
{
    int n,i,j;
    float wt[10],profit[10],ratio[10];
    float capacity,maxprofit=0;

    printf("Enter number of items: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%f%f",&wt[i],&profit[i]);
        ratio[i]=profit[i]/wt[i];
    }

    printf("Enter capacity: ");
    scanf("%f",&capacity);

    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(ratio[i]<ratio[j])
            {
                float t;
                t=ratio[i]; ratio[i]=ratio[j]; ratio[j]=t;
                t=wt[i]; wt[i]=wt[j]; wt[j]=t;
                t=profit[i]; profit[i]=profit[j]; profit[j]=t;
            }

    for(i=0;i<n;i++)
    {
        if(wt[i]<=capacity)
        {
            maxprofit+=profit[i];
            capacity-=wt[i];
        }
        else
        {
            maxprofit+=ratio[i]*capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f",maxprofit);
    return 0;
}
