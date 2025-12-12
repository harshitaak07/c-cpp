#include<stdio.h>
struct employee
{
    char name[10];
    int id;
    char dept[10];
    int salary;
};
int main()
{
    int n,Hrs[10],Hrid[10],Its[10],Itid[10],Fs[10],Fid[10],g=0,k=0,z=0;
    printf("Enter the number of employees\n");
    scanf("%d",&n);
    struct employee e[n];
    printf("Enter the employee details\n");
    for(int i=0; i<n; i++)
    {
        scanf("%s %d %s %d\n",&e[i].name,&e[i].id,&e[i].dept,&e[i].salary);
    }
    for(int i=0; i<n; i++)
    {
        if(e[i].dept == "Finance")
        {
            Fs[g] == e[i].salary;
            Fid[g] == e[i].id;
            g++;
        }
        if(e[i].dept == "HR")
        {
            Hrs[k] == e[i].salary;
            Hrid[k] == e[i].id;
            k++;
        }
        if(e[i].dept == "IT")
        {
            Its[z] == e[i].salary;
            Itid[z] == e[i].id;
            z++;
        }
    }
    int F,H,I,Fi,Hi,Ii;
    for(int i=0; i<g; i++)
    {
        for(int j=i+1; j<g; j++)
        {
            if(Fs[i]>Fs[j])
            {
                F=Fs[j];
                Fs[j]=Fs[i];
                Fs[i]=F;
                Fi=Fid[j];
                Fid[j]=Fid[i];
                Fid[i]=Fi;
            }
        }
    }
    for(int i=0; i<k; i++)
    {
        for(int j=i+1; j<k; j++)
        {
            if(Hrs[i]>Hrs[j])
            {
                H=Hrs[j];
                Hrs[j]=Hrs[i];
                Hrs[i]=H;
                Hi=Hrid[j];
                Hrid[j]=Hrid[i];
                Hrid[i]=Hi;
            }
        }
    }
    for(int i=0; i<z; i++)
    {
        for(int j=i+1; j<z; j++)
        {
            if(Its[i]>Its[j])
            {
                I=Its[j];
                Its[j]=Its[i];
                Its[i]=I;
                Ii=Itid[j];
                Itid[j]=Itid[i];
                Itid[i]=Ii;
            }
        }
    }
    printf("Finance");
    for(int i=0; i<g; i++)
    {
        printf("%d %d\n",Fs[i],Fid[i]);
    }
    printf("HR");
    for(int i=0; i<k; i++)
    {
        printf("%d %d\n",Hrs[i],Hrid[i]);
    }
    printf("IT");
    for(int i=0; i<z; i++)
    {
        printf("%d %d\n",Its[i],Itid[i]);
    }
    printf("\n\n");
    int lf=0, lhr=0, lit=0, sumf=0, sumhr=0, sumit=0,x,y,d;
    for(int i=0; i<g; i++)
    {
        if(Fs[i]>lf)
        {
            lf=Fs[i];
            x=i;
        }
        sumf = sumf + Fs[i];
    }
    for(int i=0; i<k; i++)
    {
       if(Hrs[i]>lhr)
        {
            lhr=Hrs[i];
            y=i;
        }
        sumhr = sumhr + Hrs[i];

    }
    for(int i=0; i<z; i++)
    {
        if(Its[i]>lit)
        {
            lit=Its[i];
            d=i;
        }
        sumit = sumit + Its[i];
    }
    int avgf,avghr,avgit;
    avgf = sumf/g;
    avghr = sumhr/k;
    avgit = sumit/z;
    printf("Finance %d\n",avgf);
    printf("HR %d\n",avghr);
    printf("IT %d\n",avgit);
    printf("\n\n");
    printf("Finance %d %d",Fid[x],Fs[x]);
    printf("HR %d %d",Hrid[y],Hrs[y]);
    printf("IT %d %d",Itid[d],Its[d]);
}

