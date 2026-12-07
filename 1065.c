// Problem: Beecrowd 1065
// Problem Name: Even Between five Numbers
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int num;
int i,count;
for(i=1;i<=5;i++){
scanf("%d",&num);
if(num%2==0){
count++;
}
}
printf("%d valores pares\n",count);
return 0;
}

