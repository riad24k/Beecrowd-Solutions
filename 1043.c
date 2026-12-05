pted// Problem: Beecrowd 1043
// Problem Name:
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main() {
double A,B,C,area,per;
scanf("%lf",&A);
scanf("%lf",&B);
scanf("%lf",&C);
per = A+B+C;
area = 0.5*(A+B)*C;
if(A+B>C&&B+C>A&&C+A>B){
printf("Perimetro = %.1lf\n",per);
}
else{
printf("Area = %.1lf\n",area);
}
return 0;
}

