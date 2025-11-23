# Compilateur et options
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic
LDFLAGS =

# Nom de l'exécutable
TARGET = cesi_dragons

# Fichiers sources et objets
SOURCES = main.cpp Creature.cpp Heros.cpp
OBJECTS = $(SOURCES:.cpp=.o)
HEADERS = Creature.hpp Heros.hpp

# Règle par défaut
all: $(TARGET)

# Règle pour créer l'exécutable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET) $(LDFLAGS)

# Règle pour compiler les fichiers .cpp en .o
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Règle pour nettoyer les fichiers objets
clean:
	rm -f $(OBJECTS)

# Règle pour nettoyer tout (objets + exécutable)
fclean: clean
	rm -f $(TARGET)

# Règle pour tout recompiler
re: fclean all

# Règle pour exécuter le programme
run: $(TARGET)
	./$(TARGET)

# Indique que ces cibles ne sont pas des fichiers
.PHONY: all clean fclean re run