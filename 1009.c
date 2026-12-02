#include <stdio.h>
int main(){
char name[50];
double salary,sell,bonuse;
scanf("%s",name);
scanf("%lf",&salary);
scanf("%lf",&sell);
bonuse =(sell*0.15+salary);
printf("TOTAL = R$ %.2lf\n",bonuse);
return 0;

}

