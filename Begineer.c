// Level-1
//1.Print "Hello World".
#include<stdio.h>
int main() 
{
    printf("Hello World");
    return 0;
}

//2.Print your name, age and college.
#include<stdio.h>
int main()
{
    printf("I am Vamshi \nI am 18yrs old \nI study at Visakha Institute of Engineering and technology");
    return 0;
}

//3.Add two numbers.
#include<stdio.h>
int main()
{
    int a,b;
    int sum=0;
    
    printf("Enter a:");
    scanf("%d",&a);

    printf("Enter b:");
    scanf("%d",&b);

    sum = a + b;
    printf("The sum of a & b is %d\n", sum);

    return 0;
}

//4.Subtract two numbers.
#include<stdio.h>
int main()
{
    int a,b;
    int diff=0;
    
    printf("Enter a:");
    scanf("%d",&a);

    printf("Enter b:");
    scanf("%d",&b);

    diff = a - b;
    printf("The difference of a & b is %d\n", diff);

    return 0;
}

//5.Multiply two numbers.
#include<stdio.h>
int main()
{
    int a,b;
    int mul=0;
    
    printf("Enter a:");
    scanf("%d",&a);

    printf("Enter b:");
    scanf("%d",&b);

    mul = a * b;
    printf("The multiplication of a & b is %d\n", mul);

    return 0;
}

//6.Divide two numbers.
#include<stdio.h>
int main()
{
    int a,b;
    double div=0;
    
    printf("Enter a:");
    scanf("%d",&a);

    printf("Enter b:");
    scanf("%d",&b);

    div = a/b;
    printf("The division of a & b is %.2f\n", div);

    return 0;
}

//7.Find the remainder of two numbers.
/* #include<stdio.h>
int main()
{
    int a,b;
    double rem=0;

    printf("Enter a:", a);
    scanf("%d",&a);

    printf("Enter b:",b);
    scanf("%d",&b);

    rem = a % b;

    printf("The remainder of a & b is %.2lf",rem);
    return 0;
}
 */
//8.Swap two numbers using a third variable.
#include<stdio.h>
int main()
{
    int a,b,temp=0;
    printf("Enter a:", a);
    scanf("%d",&a);

    printf("Enter b:",b);
    scanf("%d",&b);

    temp=a;
    a=b;
    b=temp;

    printf("a = %d",a);
    printf("\nb = %d",b);    

    return 0;
}

//9.Swap two numbers without a third variable.
#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a:", a);
    scanf("%d",&a);

    printf("Enter b:",b);
    scanf("%d",&b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("a = %d",a);
    printf("\nb = %d",b);    

    return 0;
}

//10.Calculate the area and perimeter of a rectangle.
#include<stdio.h>
int main()
{
    int len, bre;
    float area=0;
    
    printf("Enter the Lenght:");
    scanf("%d",&len);

    printf("Enter the breadth:");
    scanf("%d",&bre);

    area = len*bre;

    printf("The area is : %.2f",area);

    return 0;
}

//11.Calculate the area of a circle.
#include<stdio.h>
int main()
{
    float r;
    float area = 0;

    printf("Enter the radius of the circle: ");
    scanf("%f",&r);

    area = r*r;

    printf("The area of circle is: %.2f",area);

    return 0;
}

//12.Convert Celsius to Fahrenheit.
#include<stdio.h>
int main()
{
    float C, F;

    printf("Enter the Temperature in Celsius: ");
    scanf("%f",&C);

    F = (9*C/5 + 32);

    printf("The temperature in Fahrenheit is %.2f",F);
}

//13.Calculate simple interest.
#include<stdio.h>
int main()
{
    float P,R,T;
    float Amount = 0;
    float SI = 0;

    printf("Enter the Profit: ");
    scanf("%f", &P);

    printf("Enter the Rate of interet: ");
    scanf("%f",&R);

    printf("Enter the Time period(In yrs): ");
    scanf("%f",&T);

    SI = (P*R*T)/100;
    Amount = SI + P;

    printf("The Simple Interest is %.2f", SI);
    printf("\nThe Total amount is: %.2f",Amount);

    return 0;
}

//14.Find the average of five numbers.
#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    float avg=0;

    printf("Enter the five numbers: ");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

    avg = (a+b+c+d+e)/5;

    printf("The average is: %.2f",avg);

    return 0;
}

// 15.Convert days into years, weeks and days.
#include<stdio.h>
int main()
{
    int days, years, weeks, remainingdays;

    printf("Enter the number of Days");
    scanf("%d",&days);

    years = days/365;
    days = days % 365;

    weeks = days/7;
    remainingdays = days % 7;

    printf("The no. of years is: %d \nThe no. of weeks: %d \nThe no. of Days: %d", years, weeks, remainingdays);

    return 0;
}



