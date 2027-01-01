#include <stdio.h>
#include <stdlib.h>

typedef struct {
char nom[50];
int any;
int nota;
} Joc;

void mostrar_valids(Joc array[], int n)  {
for (int i = 0; i < n; i++) {
printf("%s %d %d\n", array[i].nom, array[i].any, array[i].nota);
}
}

int eliminar_jocs(Joc array[], int n, int minim) {
for (int i=0; i < n; i++) {
if (array[i].nota < minim) {
for (int j = i; j+1 < n; j++) {
array[j] = array[j+1];
}
n--;
}
}
return n;
}

int main(int argc, char *argv[]) {
if (argc < 2) {
printf("Has d'executar amb 1 argument, el nombre de la mida minima que vols\n");
return 1;
}
Joc jocs[6] = {
{"Super Mario World", 1990, 94},
{"Tetris", 1984, 90},
{"Mario Kart 64", 1996, 83},
{"Sonic", 1991, 72},
{"Pac-Man", 1980, 88},
{"Dr. Mario", 1990, 65}
};
int n = 6;
printf("Sense eliminar cap:\n");
mostrar_valids(jocs, n);
n = eliminar_jocs(jocs, n, atoi(argv[1]));
printf("\nEliminant als jocs amb una puntuacio inferior a %d:\n", atoi(argv[1]));
mostrar_valids(jocs, n);
return 0;
}

