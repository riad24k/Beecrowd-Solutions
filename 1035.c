// Problem: Beecrowd 1035
// Problem Name: Selection Test 1
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main() {
int A,B,C,D,sum1,sum2;
scanf("%d",&A);
scanf("%d",&B);
scanf("%d",&C);
scanf("%d",&D);
sum1 = C+D;
sum2 = A+B;
if(B>C&&D>A&&sum1>sum2&&C>=0&&D>=0&&A%2==0){
printf("Valores aceitos\n");
}
else {
printf("Valores nao aceitos\n");

}
return 0;
}

