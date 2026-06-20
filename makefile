CXX=g++
CXXFLAGS=-std=c++17 -Wall -Wextra

mysh:
	$(CXX) $(CXXFLAGS) -o mysh src/main.cpp 
.PHONY: clean
clean:
	rm mysh *.o
