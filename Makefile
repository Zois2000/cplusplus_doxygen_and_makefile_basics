# Directories
SRCDIR = src
INCDIR = include
TESTDIR = tests
BUILDDIR = build

# Compiler flags
CXXFLAGS = -Wall -I$(INCDIR)

# build all executables
# run all checks and unittests
# generate documentation
all: build check test doc

#
# Compile cpp files into object files
#
$(BUILDDIR)/PrimeFunction.o: $(SRCDIR)/PrimeFunction.cpp $(INCDIR)/PrimeFunction.h
	g++ -c $(CXXFLAGS) $(SRCDIR)/PrimeFunction.cpp -o $@
$(BUILDDIR)/PrimeMain.o: $(SRCDIR)/PrimeMain.cpp $(INCDIR)/PrimeFunction.h
	g++ -c $(CXXFLAGS) $(SRCDIR)/PrimeMain.cpp -o $@
$(BUILDDIR)/Output.o: $(SRCDIR)/Output.cpp $(INCDIR)/Output.h
	g++ -c $(CXXFLAGS) $(SRCDIR)/Output.cpp -o $@
$(BUILDDIR)/PrimeFunctionTest.o: $(TESTDIR)/PrimeFunctionTest.cpp $(INCDIR)/PrimeFunction.h
	g++ -c $(CXXFLAGS) $(TESTDIR)/PrimeFunctionTest.cpp -o $@
$(BUILDDIR)/OutputTest.o: $(TESTDIR)/OutputTest.cpp $(INCDIR)/Output.h
	g++ -c $(CXXFLAGS) $(TESTDIR)/OutputTest.cpp -o $@

#
# Link object files to executables
#
$(BUILDDIR)/PrimeMain: $(BUILDDIR)/PrimeMain.o $(BUILDDIR)/PrimeFunction.o $(BUILDDIR)/Output.o
	g++ -o $@ $(BUILDDIR)/PrimeMain.o $(BUILDDIR)/PrimeFunction.o $(BUILDDIR)/Output.o
$(BUILDDIR)/PrimeFunctionTest: $(BUILDDIR)/PrimeFunctionTest.o $(BUILDDIR)/PrimeFunction.o
	g++ -o $@ $(BUILDDIR)/PrimeFunctionTest.o $(BUILDDIR)/PrimeFunction.o -lgtest -lpthread
$(BUILDDIR)/OutputTest: $(BUILDDIR)/OutputTest.o $(BUILDDIR)/Output.o
	g++ -o $@ $(BUILDDIR)/OutputTest.o $(BUILDDIR)/Output.o -lgtest -lpthread

#
# build all executables
#
build: $(BUILDDIR)/PrimeMain $(BUILDDIR)/PrimeFunctionTest $(BUILDDIR)/OutputTest

# Run stylechecker
check:
	cpplint $(INCDIR)/*.h $(SRCDIR)/*.cpp $(TESTDIR)/*.cpp

# Run unittests
test: $(BUILDDIR)/PrimeFunctionTest $(BUILDDIR)/OutputTest
	./$(BUILDDIR)/PrimeFunctionTest
	./$(BUILDDIR)/OutputTest

# Generate documentation
doc:
	doxygen Doxyfile

# clean all
clean:
	rm -r -f doc/
	rm -f $(BUILDDIR)/PrimeMain
	rm -f $(BUILDDIR)/PrimeFunctionTest
	rm -f $(BUILDDIR)/OutputTest
	rm -f $(BUILDDIR)/*.o
	rm -f *.txt
