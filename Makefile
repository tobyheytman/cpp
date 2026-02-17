# Variables for easy updates
CXX = clang++
CXXFLAGS = -std=c++17 -Wall -O3
TARGET = trading_app

# The 'all' rule builds the app
all:
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

# The 'run' rule builds then executes
run: all
	./$(TARGET)

# The 'clean' rule removes the executable
clean:
	rm -f $(TARGET)