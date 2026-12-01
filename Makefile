# make simple   : vérifier rapidement que les fichiers sources compilent.
# make warnings : vérifier la compilation avec des avertissements stricts.
# make exe      : compiler et lier l'application.
# make tests    : compiler, lier et exécuter les tests disponibles.
# make clean    : supprimer les fichiers objets et les exécutables générés.

# compilateur et options communs.
CXX = g++
CXXFLAGS = -std=c++17 -Isrc

# chaque fichier source produit son propre fichier objet
SOURCES = $(wildcard src/*.cpp)
OBJECTS = $(SOURCES:.cpp=.o)

# seuls ces fichiers de test ont actuellement une fonction main
TEST_PROGRAMS = tests/TCatalogue tests/TTrajetCompose tests/TTrajetSimple
TEST_OBJECTS = $(addsuffix .o,$(TEST_PROGRAMS))
DEPS = $(OBJECTS:.o=.d) main.d $(TEST_OBJECTS:.o=.d)

.PHONY: simple tests warnings exe clean

# vérifie que tous les fichiers sources compilent
simple:
	$(CXX) $(CXXFLAGS) -fsyntax-only $(SOURCES) main.cpp

# vérifie la compilation avec des avertissements stricts
warnings:
	$(CXX) $(CXXFLAGS) -Wall -Wextra -Wpedantic -Wconversion -Wshadow -Werror -fsyntax-only $(SOURCES) main.cpp

# compile puis exécute chaque programme de test
tests: $(TEST_PROGRAMS)
	./tests/TCatalogue
	./tests/TTrajetCompose
	./tests/TTrajetSimple

# compile séparément les sources avant de les lier
# exemple : make exe
exe: cix-trajet

# $@ c'est le fichier .o à produire
cix-trajet: $(OBJECTS) main.o
	$(CXX) $(CXXFLAGS) -o $@ $^

tests/TCatalogue: tests/TCatalogue.o $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

tests/TTrajetCompose: tests/TTrajetCompose.o $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

tests/TTrajetSimple: tests/TTrajetSimple.o $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
# -c ça compile le fichier source sans créer d'exécutable
# $< c'est le fichier .cpp
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

# exemple : make clean
clean:
	rm -f $(OBJECTS) main.o $(TEST_OBJECTS) $(DEPS) cix-trajet $(TEST_PROGRAMS)

-include $(DEPS)
