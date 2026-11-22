# le compilateur C++ utilisé pour toutes les commandes.
CXX = c++

# Options de compilation communes.
CXXFLAGS = -std=c++17 -Isrc

# Tous les fichiers .cpp sont inclus.
SOURCES = $(wildcard src/*.cpp) main.cpp

.PHONY: test warnings exe

# teste simplement que les fichiers C++ se compilent normalement.
test:
	$(CXX) $(CXXFLAGS) -fsyntax-only $(SOURCES)

# teste la compilation avec des avertissements supplementaires traites comme des erreurs.
warnings:
	$(CXX) $(CXXFLAGS) -Wall -Wextra -Wpedantic -Wconversion -Wshadow -Werror -fsyntax-only $(SOURCES)

# crée l'executable normal 
exe:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o cix-trajet
