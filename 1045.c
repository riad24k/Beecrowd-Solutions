// Problem: Beecrowd 1045
// Problem Name: Triangle Types
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
double A,B,C,tem;
scanf("%lf %lf %lf",&tem,&B,&C);
if(B>=tem&&B>=C){
A=B;
B=tem;
}
else if(C>=tem&&C>=B){
A=C;
C=tem;
}
else{
A=tem;
}
if(A>=(B+C)){
printf("NAO FORMA TRIANGULO\n");
}
else{
if((A*A)==(B*B)+(C*C)){
printf("TRIANGULO RETANGULO\n");
}
if((A*A)>(B*B)+(C*C)){
printf("TRIANGULO OBTUSANGULO\n");
}
if((A*A)<(B*B)+(C*C)){
printf("TRIANGULO ACUTANGULO\n");
}
if(A==B&&A==C&&B==C){
printf("TRIANGULO EQUILATERO\n");
}
if(A==B&&(C!=A)){
printf("TRIANGULO ISOSCELES\n");
}
else if(A==C&&(B!=A)){
printf("TRIANGULO ISOSCELES\n");
}
else if(B==C&&(A!=B)){
printf("TRIANGULO ISOSCELES\n");
}
}
return 0;
}
