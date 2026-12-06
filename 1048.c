// Problem: Beecrowd 1048
// Problem Name: Salary Increase
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
double num,pr1,pr2,md1,md2,hi1,hi2;
double mx1,mx2,el1,el2;
scanf("%lf",&num);
pr1 = num*0.15;
pr2 = pr1+num;
md1 = num*0.12;
md2 = md1+num;
hi1 = num*0.1;
hi2 = hi1+num;
mx1 = num*0.07;
mx2 = mx1+num;
el1 = num*0.04;
el2 = el1+num;

if(num<=400&&num>=0){
printf("Novo salario: %.2lf\n",pr2);
printf("Reajuste ganho: %.2lf\n",pr1);
printf("Em percentual: 15 %%\n");
}
else if(num<=800){
printf("Novo salario: %.2lf\n",md2);
printf("Reajuste ganho: %.2lf\n",md1);
printf("Em percentual: 12 %%\n");
}
else if(num<=1200){
printf("Novo salario: %.2lf\n",hi2);
printf("Reajuste ganho: %.2lf\n",hi1);
printf("Em percentual: 10 %%\n");
}
else if(num<=2000){
printf("Novo salario: %.2lf\n",mx2);
printf("Reajuste ganho: %.2lf\n",mx1);
printf("Em percentual: 7 %%\n");
}
else if(num>2000){
printf("Novo salario: %.2lf\n",el2);
printf("Reajuste ganho: %.2lf\n",el1);
printf("Em percentual: 4 %%\n");
}
return 0;
}

