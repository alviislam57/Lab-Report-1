#include<stdio.h>
#include<stdlib.h>
int main()
{

int a,e;
printf("Enter the result=");
scanf("%d %d", &a,&e);

float c, fahr;
scanf("%f", &c);
fahr=(c*1.8)+32;
printf("fahr=%f\n", fahr);

float r, area;
scanf("%f", &r);
area=3.1416*r *r;
printf("area=%f\n", area);

float b,h, tri;
scanf("%f %f", &b, &h);
tri=0.5*b*h;
printf("tri=%f\n", tri);

int sq=a*a;
printf("result=%d\n",sq);

int sum=a+e;
printf("result=%d\n",sum);

float div=a/e;
printf("result=%f\n",div);

int multi=a*e;
printf("result=%d\n",multi);

int dif=a-e;
printf("result=%d\n",dif);

long int n;
printf("Enter the number=");
scanf("%ld", &n);
printf("Absolute value=%ld\n" , labs(n));

return 0;
}
