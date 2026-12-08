// Problem: Beecrowd 1070
// Problem Name: Six Odd Numbers
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main(){
int i,n,odd;
scanf("%d",&n);
if(n%2!=0){
odd = n;
printf("%d\n",n);
for(i=1;i<=5;i++){
odd = odd+2;
printf("%d\n",odd);
}
}
else{
odd = n+1;
printf("%d\n",n+1);
for(i=1;i<=5;i++){
odd = odd+2;
printf("%d\n",odd);
}
}
return 0;
}

