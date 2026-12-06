// Problem: Beecrowd 1038
// Problem Name: Snack
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main() {
int unit,code;
double code1,code2,code3,code4,code5;
scanf("%d",&code);
scanf("%d",&unit);
code1 = 4.00;
code2 = 4.50;
code3 = 5.00;
code4 = 2.00;
code5 = 1.50;
if(code ==1){
printf("Total: R$ %.2lf\n",unit*code1);
}
else if(code ==2){
printf("Total: R$ %.2lf\n",unit*code2);
}
else if(code ==3){
printf("Total: R$ %.2lf\n",unit*code3);
}
else if(code ==4){
printf("Total: R$ %.2lf\n",unit*code4);
}
else if(code ==5){
printf("Total: R$ %.2lf\n",unit*code5);
}
return 0;
}

