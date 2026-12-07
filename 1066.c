// Problem: Beecrowd 1066
// Problem Name: Even, Odd, Positive and Negative
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int num;
int i,count=0,count1=0,count2=0,count3=0;
for(i=1;i<=5;i++){
scanf("%d",&num);
if(num%2==0){
count++;
}
if(num%2!=0){
count1++;
}
if(num>0){
count2++;
}
if(num<0){
count3++;
}
}
printf("%d valor(es) par(es)\n",count);
printf("%d valor(es) impar(es)\n",count1);
printf("%d valor(es) positivo(s)\n",count2);
printf("%d valor(es) negativo(s)\n",count3);
return 0;
}

