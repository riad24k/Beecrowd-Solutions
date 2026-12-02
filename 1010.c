#include <stdio.h>
int main() {
int code1,code2,unit1,unit2;
double price1,price2,total_price,A,B;
 scanf("%d",&code1);
 scanf("%d",&unit1);
 scanf("%lf",&price1);
 scanf("%d",&code2);
 scanf("%d",&unit2);
 scanf("%lf",&price2);
 A = unit1*price1;
 B = unit2*price2;
 total_price = (A+B);
 printf("VALOR A PAGAR: R$ %.2lf\n",total_price);


return 0;
}

