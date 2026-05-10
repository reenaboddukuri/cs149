#include <stdio.h>

int main(void) {
   int currentPrice;
   int lastMonthsPrice;
   double mortgage = (currentPrice * 0.051) / 12;
   
   scanf("%d", &currentPrice);
   scanf("%d", &lastMonthsPrice);

   printf("This house is $%d. The change is $%d since last month.\n", currentPrice, currentPrice-lastMonthsPrice);
   printf("The estimated monthly mortgage is $%0.6lf.\n", (currentPrice * 0.051)/12);
}
