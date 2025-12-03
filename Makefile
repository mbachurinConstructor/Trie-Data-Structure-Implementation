CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

TARGET = trietest

SRC = src/trie.cpp
OBJ = $(SRC:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJ) test/test.cpp
	$(CXX) $(CXXFLAGS) $(OBJ) test/test.cpp -o $(TARGET)

%.o: %.cpp src/trie.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJ) $(TARGET)

rebuild: clean all
