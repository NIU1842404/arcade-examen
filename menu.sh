#!/bin/bash
opcio=1
while [ "$opcio" != "0" ]
do
echo "Menu:"
echo "Opcio 1: Puntuacions"
echo "Opcio 2: Cerca"
echo "Opcio 3: Cataleg"
echo "Opcio 4: Trivia"
echo "Opcio 0: Sortir"
read -p "Tria una opció [0-4]: " opcio
if [ "$opcio" == "1" ]
then
if gcc -Wall -Wextra puntuacions.c -o puntuacions
then
./puntuacions
else
echo "Error en la compilacio"
fi
elif [ "$opcio" == "2" ]
then
read -p "Introdueix el que vols buscar: " busca
if gcc -Wall -Wextra cerca.c -o cerca
then
./cerca "$busca"
else
echo "Error en la compilacio"
fi
elif [ "$opcio" == "3" ]
then
read -p "Introdueix la nota amb la que vols filtrar el cataleg: " nota
if gcc -Wall -Wextra cataleg.c -o cataleg
then
./cataleg "$nota"
else
echo "Error en la compilacio"
fi
elif [ "$opcio" == "4" ]
then
if gcc -Wall -Wextra trivia.c -o trivia
then
./trivia
else
echo "Error en la compilacio"
fi
elif [ "$opcio" == "0" ]
then
echo "Sortint..."
else
echo "Error: Opció no vàlida"
fi
done
