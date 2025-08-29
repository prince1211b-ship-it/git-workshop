#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c;
    double D;
    double x,y;


    printf("enter the value of a \n ,b \n ,c \n");
    scanf("%f %f %f",&a,&b,&c);


    D=(b*b)-(4*a*c);

    if (D>=0)
    {
        printf("x,y are real and diffrent");
        x=(-b+sqrt(D))/2*a;
         y=(-b-sqrt(D))/2*a;
        scanf("%.2f \n",&x);
        scanf("%.2f \n",&y);}
    else if (D==0)
      {

       printf("x,y are real and equal");
        x= -b/(2*a);
        scanf("%.2f \n",&x);
        scanf("%.2f \n",&y);
    }
    else
    {
        printf("x,y are complex");
        y= -b/(2*a);
        scanf("%.2f \n",&x);
        scanf("%.2f \n",&y);

    }

return 0;
}
