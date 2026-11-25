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
	$(CXX) $(CXXFLAGS) -c -DMAP tests/TTrajet.cpp
	$(CXX) $(CXXFLAGS) -c -DMAP src/Trajet.cpp
	$(CXX) $(CXXFLAGS) -o TTrajet Trajet.o TTrajet.o
	./TTrajet
	rm -f Trajet.o TTrajet.o TTrajet
	$(CXX) $(CXXFLAGS) -c -DMAP tests/TTrajetSimple.cpp
	$(CXX) $(CXXFLAGS) -c -DMAP src/TrajetSimple.cpp
	$(CXX) $(CXXFLAGS) -o TTrajetSimple TrajetSimple.o TTrajetSimple.o
	./TTrajetSimple
	rm -f TrajetSimple.o TTrajetSimple.o TTrajetSimple

# crée l'executable normal 
exe:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o cix-trajet
