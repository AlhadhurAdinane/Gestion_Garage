CXX=g++
CXXFLAGS=-Wall -Wextra -std=c++20 -g -Iinclude
LDFLAGS=
BINDIR = bin
EXEC=$(BINDIR)/garage

.PHONY: all clean mrproper

all: $(EXEC)

$(EXEC):  src/Garage.o src/polymorph.o src/poly.o
	$(CXX) -o $@ $^ $(LDFLAGS)
	
src/Garage.o: src/Garage.cpp include/polymorph.hpp include/Garage.hpp
	$(CXX) -o $@ -c $< $(CXXFLAGS)
	
src/polymorph.o: src/polymorph.cpp include/polymorph.hpp
	$(CXX) -o $@ -c $< $(CXXFLAGS)

src/poly.o: src/poly.cpp include/polymorph.hpp include/Garage.hpp
	$(CXX) -o $@ -c $< $(CXXFLAGS)

clean:
	rm -rf *.o

mrproper: clean
	rm -rf $(EXEC)
