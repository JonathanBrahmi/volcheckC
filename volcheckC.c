#include <stdio.h>

int main() {
 float vol; 
 printf("Enter voltage please _");
 scanf("%f", &vol);

 if (vol > 5.25) {
     printf("STATUS: high\n");
     printf("below acceptable range\n");

     printf("Memory Address: %p\n", &vol); 
     printf("Size: %lu\n", sizeof(vol));
 }
 else if (vol < 4.75) {
    printf("STATUS: low\n");
    printf("below acceptable range\n");


    printf("Memory Address: %p\n", &vol);
    printf("Size: %lu\n", sizeof(vol));
 }
 else  {
    printf("Normal\n");
 }
 

 return 0;
}
