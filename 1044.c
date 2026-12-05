// Problem: Beecrowd 1044
//Problem Name: Multiples
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int num,num1;
scanf("%d %d",&num,&num1);
if(num1%num==0||num%num1==0){
printf("Sao Multiplos\n");
}
else{
printf("Nao sao Multiplos\n");
}
return 0;
}

