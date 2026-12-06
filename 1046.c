// Problem: Beecrowd 1046
// Problem Name: Game Time
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int A,B,C,D;
scanf("%d",&A);
scanf("%d",&B);
C = 24-A+B;
D = B-A;
if(A==B){
printf("O JOGO DUROU 24 HORA(S)\n");
}
else if(A>B){
printf("O JOGO DUROU %d HORA(S)\n",C);
}
else{
printf("O JOGO DUROU %d HORA(S)\n",D);
}
return 0;
}

