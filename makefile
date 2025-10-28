

# Compiler name
CXX = g++

# Compiler options: -Wall shows warnings, -std=c++17 uses modern C++
CXXFLAGS = -Wall -std=c++17

# The name of the program to build
TARGET = lab9

# Default rule: build the program
all: $(TARGET)

# Rule to compile main.cpp into the executable "lab9"
$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.cpp

# Run the program easily
run:
	./$(TARGET)

# Remove the compiled program (cleanup)
clean:
	rm -f $(TARGET)








