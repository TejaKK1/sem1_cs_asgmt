#include <stdio.h>
#include <math.h>
struct Coordinates {
float x;
float y;
};
int main() {
struct Coordinates point1, point2;
float distance;
printf("Enter coordinates for the first point (x1, y1): ");
scanf("%f %f", &point1.x, &point1.y);
printf("Enter coordinates for the second point (x2, y2): ");
scanf("%f %f", &point2.x, &point2.y);
distance = sqrt((point2.x - point1.x) * (point2.x - point1.x) +
(point2.y - point1.y) * (point2.y - point1.y));
printf("Distance: %.2f\n", distance);
return 0;
}