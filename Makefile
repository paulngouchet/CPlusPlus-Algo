CXXFLAGS = -std=c++17 -Wall

all: q1 q2 q3 q4

q1: Q1.cpp pa2Functions.cpp pa2Functions.h
	$(CXX) $(CXXFLAGS) Q1.cpp pa2Functions.cpp -o q1
q2: Q2.cpp
	$(CXX) $(CXXFLAGS) Q2.cpp -o q2
q3: Q3.cpp q3func.cpp statistics.cpp q3func.h statistics.h
	$(CXX) $(CXXFLAGS) Q3.cpp q3func.cpp statistics.cpp -o q3
q4: Q4.cpp
	$(CXX) $(CXXFLAGS) Q4.cpp -o q4

test: all
	./test.sh

clean:
	rm -f q1 q2 q3 q4 filesavior.txt

.PHONY: all test clean
