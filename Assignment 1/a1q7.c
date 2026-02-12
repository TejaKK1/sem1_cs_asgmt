#include <stdio.h>
   int a, b, c;
int max(){
 if(a>b && a>c){
        printf("%d is the largest number among the given three numbers.", a);
    }
    else if(b>a && b>c){
        printf("%d is the largest number among the given three numbers.", b);
    }
    else{
        printf("%d is the largest number among the given three numbers.", c);
    }
    return 0;
}
int main()
{
    printf("Enter the three numbers :- ");
    scanf("%d%d%d", &a, &b, &c);
    int ans = max();
    return 0;
   
}