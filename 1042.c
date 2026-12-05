// Problem: Beecrowd 1043
// Problem Name:Simple Sort
// Link: https://judge.beecrowd.com/en/problems/view/1045
// Status: Accepted
#include <stdio.h>
int main() {
int A,B,C;
scanf("%d",&A);
scanf("%d",&B);
scanf("%d",&C);
if(A>B&&B>C){
printf("%d\n%d\n%d\n",C,B,A);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
else if(B>A&&A>C){
printf("%d\n%d\n%d\n",C,A,B);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
else if(B>C&&C>A){
printf("%d\n%d\n%d\n",A,C,B);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
else if(C>B&&B>A){
printf("%d\n%d\n%d\n",A,B,C);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
else if(C>A&&A>B){
printf("%d\n%d\n%d\n",B,A,C);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
else if(A>C&&C>B){
printf("%d\n%d\n%d\n",B,C,A);
printf("\n");
printf("%d\n%d\n%d\n",A,B,C);
}
return 0;
}

