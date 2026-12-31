#include <stdio.h>

int main(void) {
int array[7] = {72, 45, 90, 38, 66, 81, 54};
for (int i=0; i<7; i++) {
printf("Posició %d: %d\n", i+1, array[i]);
}
return 0;
}
