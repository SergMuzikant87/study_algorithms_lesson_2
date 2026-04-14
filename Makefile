build:
	g++ programm_1.cpp -o programm_1
	
	g++ -c fib.cpp -o fib.o
	g++ -c programm_2.cpp -o programm_2.o
	g++ fib.o programm_2.o -o programm_2
