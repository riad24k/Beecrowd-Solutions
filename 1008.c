#include <stdio.h>

int main() {
 int NUMBER,Hour;
 double Amunt, SALARY;
 scanf("%d", &NUMBER);
 scanf("%d", &Hour);
 scanf("%lf", &Amunt);
 SALARY = Hour*Amunt;
 printf("NUMBER = %d\n", NUMBER);
 printf("SALARY = U$ %.2lf\n", SALARY);


    return 0;
}
