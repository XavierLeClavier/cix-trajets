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
	$(CXX) $(CXXFLAGS) -c -DMAP tests/T$(TESTING).cpp
	$(CXX) $(CXXFLAGS) -c -DMAP src/$(TESTING).cpp
	$(CXX) $(CXXFLAGS) -o T$(TESTING) $(TESTING).o T$(TESTING).o
	./T$(TESTING)
	rm -f $(TESTING).o T$(TESTING).o T$(TESTING)

# crée l'executable normal 
exe:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o cix-trajet
