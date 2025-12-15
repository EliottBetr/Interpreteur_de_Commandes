projet.exe : main.o pile.o table.o arbre.o
	g++ main.o pile.o table.o arbre.o -o projet.exe

main.o : main.cc types.h pile.h table.h arbre.h
	g++ -c main.cc

pile.o : pile.cc pile.h types.h
	g++ -c pile.cc

table.o : table.cc table.h
	g++ -c table.cc

arbre.o : arbre.cc arbre.h types.h table.h
	g++ -c arbre.cc

clean:
	del *.o projet.exe