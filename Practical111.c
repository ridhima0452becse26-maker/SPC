// Create a program to add two distances in feet and inches using the concept of structures.
 #include <stdio.h>

 struct Distance {
     int feet;
     int inches;
 };

 int main() {
     struct Distance d1 = {5, 8};
     struct Distance d2 = {3, 9};
     struct Distance sum;

     sum.feet = d1.feet + d2.feet;
     sum.inches = d1.inches + d2.inches;

     // Convert 12 inches to 1 foot
     if (sum.inches >= 12) {
         sum.feet += sum.inches / 12;
         sum.inches = sum.inches % 12;
     }

     printf("Distance 1 : %d ft %d in\n", d1.feet, d1.inches);
     printf("Distance 2 : %d ft %d in\n", d2.feet, d2.inches);
     printf("Total Sum  : %d ft %d in\n", sum.feet, sum.inches);

     return 0;
 }
