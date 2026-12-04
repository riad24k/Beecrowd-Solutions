#include <stdio.h>
int main() {
int distance;
double avrg,fuel;
scanf("%d",&distance);
scanf("%lf",&fuel);
avrg = (distance/fuel);
printf("%.3lf km/l\n",avrg);

return 0;
}

