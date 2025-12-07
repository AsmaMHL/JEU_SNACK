SNACK: main.o plateau.o snack.o fruit.o partie.o
	gcc -o SNACK main.o plateau.o snack.o fruit.o partie.o -lMLV

main.o : main.c Header/structures.h	
	gcc -W -Wall -std=c89 -pedantic -O2 -c main.c -o main.o

plateau.o : src/plateau.c Header/plateau.h	
	gcc -W -Wall -std=c89 -pedantic -O2 -c src/plateau.c -o plateau.o

snack.o : src/snack.c Header/snack.h	
	gcc -W -Wall -std=c89 -pedantic -O2 -c src/snack.c -o snack.o

fruit.o : src/fruit.c Header/fruit.h	
	gcc -W -Wall -std=c89 -pedantic -O2 -c src/fruit.c -o fruit.o

partie.o : src/partie.c Header/partie.h	
	gcc -W -Wall -std=c89 -pedantic -O2 -c src/partie.c -o partie.o

clean : 
	rm -f *.o *~ SNACK