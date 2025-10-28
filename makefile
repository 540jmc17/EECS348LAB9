# Makefile for Lab 9 - Matrix Operations
# This will compile the program and create an executable

# the compiler we are using
CXX = g++

# flags tell the compiler to show warnings and use standard C++
CXXFLAGS = -Wall -std=c++11

# the name of the final program
TARGET = lab9

# the source file we are compiling
SRC = main.cpp

# this rule builds the program
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

# this rule runs the program after compiling
run: $(TARGET)
	./$(TARGET)

# this deletes the compiled program (cleanup)
clean:
	rm -f $(TARGET)
