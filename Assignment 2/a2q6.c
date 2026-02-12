#include <stdio.h>
int main(){
    int x, y, quad;
    printf("Enter the coordinates of the point: ");
    scanf("%f%f", &x, &y);
    if(x==0||y==0)
    printf("The point lies on the axis.\n");
    else{
    if(x>0)
        quad = y>0?1:4;
    else if(x<0)
        quad = y<0?3:2; 
    }
    switch(quad){
    case 1:
    printf("The point is in First quadrant.");
    break;
    case 2:
    printf("The point is in Second quadrant.");
    break;
    case 3:
    printf("The point is in Third quadrant.");
    break;
    case 4:
    printf("The point is in Fourth quadrant.");
    break;
    default:
    printf("Try Again!");
    }
    return 0;
}