#include <stdio.h>
int main(){
int year,month,day,num,day1;
scanf("%d",&num);
year = num/365;
month = num%365;
day = month/30;
day1 = month%30;
printf("%d ano(s)\n",year);
printf("%d mes(es)\n",day);
printf("%d dia(s)\n",day1);
return 0;
}
