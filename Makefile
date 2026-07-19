CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic
TARGET = flashcards

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
