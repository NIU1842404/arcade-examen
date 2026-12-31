#include <stdio.h>

float mitjana(int array[], int n) {
float suma = 0.0;
for (int i=0; i<n; i++) {
suma += array[i];
}
float mitja = suma/n;
return mitja;
}
int main(void) {
int array[7] = {72, 45, 90, 38, 66, 81, 54};
int superiors = 0;
int posicio_maxim = 0;
float mitja = mitjana(array, 7);
for (int i=0; i<7; i++) {
printf("Posició %d: %d\n", i+1, array[i]);
if (array[posicio_maxim] < array[i]) {
posicio_maxim = i;
}
if (array[i] > mitja) {
superiors += 1;
}
}
printf("Mitjana: %.2f\n", mitja);
printf("Posició del més gran: %d | Valor: %d\n", posicio_maxim+1, array[posicio_maxim]);
printf("Quantitat de valors superiors a la mitjana: %d\n", superiors);
return 0;
}
