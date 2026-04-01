#include <stdio.h>

int main()
{
    int ch,h,i,t=0;
    float avg;
    FILE *f;

    printf("1.Enter Hours\n2.Report\n");
    scanf("%d",&ch);

    if(ch==1)
    {
        f=fopen("study.txt","w");
        for(i=1;i<=7;i++)
        {
            printf("Day %d: ",i);
            scanf("%d",&h);
            fprintf(f,"%d\n",h);
        }
        fclose(f);
    }
    else
    {
        f=fopen("study.txt","r");
        for(i=1;i<=7;i++)
        {
            fscanf(f,"%d",&h);
            t+=h;
        }
        fclose(f);

        avg = t/7.0;

        printf("Total=%d\n",t);
        printf("Avg=%.2f",avg);
    }

    return 0;
}