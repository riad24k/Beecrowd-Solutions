#include <stdio.h>
int main() {
int time,speed;
double distance,fuel_aveg;
scanf("%d",&time);
scanf("%d",&speed);
distance = (time*speed);
fuel_aveg = (distance/12);
printf("%.3lf\n",fuel_aveg);
return 0;
}

