#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int array[4] = {1984, 1980, 1990, 1996};
int main(void) {
srand(time(NULL));
int randomizer = rand() % 4;
int a = array[randomizer];
for (int i=randomizer; i<3;i++) {
array[i] = array[i+1];
}
randomizer = rand() % 3;
int b = array[randomizer];
for (int i=randomizer; i<2;i++) {
array[i] = array[i+1];
}
randomizer = rand() % 2;
int c = array[randomizer];
for (int i=randomizer; i<1;i++) {
array[i] = array[i+1];
}
int d = array[0];
printf("En quin any va sortir Tetris?\n1) %d\n2) %d\n3) %d\n4) %d\n", a,b,c,d);
printf("Tria una de les opcions (1-4): ");
char opcio[10];
if (fgets(opcio, sizeof opcio, stdin) == NULL) {
printf("Error\n");
return 1;
}
if (atoi(opcio) < 1 || atoi(opcio) > 4) {
printf("Error: Has de triar una opcio entre 1-4");
return 1;
}
int any = 0;
if (atoi(opcio) == 1) {
any = a;
}
if (atoi(opcio) == 2) {
any = b;
}
if (atoi(opcio) == 3) {
any = c;
}
if (atoi(opcio) == 4) {
any = d;
}
if (any == 1984) {
printf("Enhorabona! Has encertat\n");
} else {
printf("Resposta incorrecta, la resposta correcta era 1984\n");
}
return 0;
}
