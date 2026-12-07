// Problem: Beecrowd 1066
// Problem Name: Odd Numbers
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int x,i;
scanf("%d",&x);
for(i=1;i<=x;i++){
if(i%2!=0){
printf("%d\n",i);
}
}
return 0;
}

