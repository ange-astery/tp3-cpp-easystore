CXX = clang++
SRCDIR = src
INCDIR = include
BUILDDIR = build
BINDIR = bin
CXXFLAGS = -Wall -std=c++17 -I$(INCDIR)

$(BINDIR)/easystore: $(BUILDDIR)/main.o $(BUILDDIR)/store.o $(BUILDDIR)/product.o $(BUILDDIR)/client.o $(BUILDDIR)/command.o
	mkdir -p $(BINDIR)
	$(CXX) $^ -o $@
	./bin/easystore

$(BUILDDIR)/%.o: $(SRCDIR)/%.cpp
	mkdir -p $(BUILDDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(BUILDDIR)/main.o: $(INCDIR)/store.hpp

$(BUILDDIR)/store.o: $(INCDIR)/store.hpp
$(BUILDDIR)/store.o: $(SRCDIR)/product.cpp
$(BUILDDIR)/store.o: $(SRCDIR)/client.cpp
$(BUILDDIR)/store.o: $(SRCDIR)/command.cpp

$(BUILDDIR)/product.o: $(INCDIR)/product.hpp

$(BUILDDIR)/client.o: $(INCDIR)/client.hpp

$(BUILDDIR)/command.o: $(INCDIR)/command.hpp

clean:
	clear
	-rm -rf $(BUILDDIR) $(BINDIR)

.PHONY: clean