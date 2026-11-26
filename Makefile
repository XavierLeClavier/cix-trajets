# le compilateur C++ utilisé pour toutes les commandes.
CXX = g++

# Options de compilation communes.
CXXFLAGS = -std=c++17 -Isrc

# Tous les fichiers .cpp sont inclus.
SOURCES = $(wildcard src/*.cpp) main.cpp
TESTS = $(wildcard tests/*.cpp)

.PHONY: simple tests warnings exe

# teste simplement que les fichiers C++ se compilent normalement.
simple:
	$(CXX) $(CXXFLAGS) -fsyntax-only $(SOURCES)

# teste la compilation avec des avertissements supplementaires traites comme des erreurs.
warnings:
	$(CXX) $(CXXFLAGS) -Wall -Wextra -Wpedantic -Wconversion -Wshadow -Werror -fsyntax-only $(SOURCES)

# execute tous les tests du dossier "tests"
tests:
	$(CXX) $(CXXFLAGS) -c -DMAP tests/TTrajetSimple.cpp
	$(CXX) $(CXXFLAGS) -c -DMAP src/TrajetSimple.cpp

	$(CXX) $(CXXFLAGS) -c -DMAP src/Trajet.cpp

	$(CXX) $(CXXFLAGS) -c -DMAP tests/TCatalogue.cpp
	$(CXX) $(CXXFLAGS) -c -DMAP src/Catalogue.cpp


	$(CXX) $(CXXFLAGS) -c -DMAP main.cpp
	$(CXX) $(CXXFLAGS) -o main TrajetSimple.o TTrajetSimple.o Trajet.o Catalogue.o main.o
	./main
	rm -f TrajetSimple.o TTrajetSimple.o Trajet.o Catalogue.o main.o main
	

# crée l'executable normal 
exe:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o cix-trajet
