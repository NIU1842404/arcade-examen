#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
if (argc < 2) {
printf("Has d'executar amb un argument que sigui el nom de la persona que vulguis bucar\n");
return 1;
}
FILE *f = fopen("jocs.txt", "r");
if (f == NULL) {
printf("jocs.txt no es pot llegir\n");
return 1;
}
char linia[100];
int i = 0;
while (fgets(linia, sizeof linia, f) != NULL) {
if (strstr(linia, argv[1]) != NULL) {
i++;
printf("Linia %d: %s", i, linia);
}
}
if (i == 0) {
printf("Cap resultat\n");
} else {
printf("%d coincidencies\n", i);
}
fclose(f);
return 0;
}
