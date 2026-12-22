
apc.out : main.o addition.o subtraction.o division.o multiplication.o digit_to_number.o evaluation.o function_call.o operations.o
	gcc -o apc.out main.o addition.o subtraction.o division.o multiplication.o digit_to_number.o evaluation.o function_call.o operations.o

main.o : main.c apc.h
	gcc -c main.c

addition.o : addition.c apc.h
	gcc -c addition.c

subtraction.o : subtraction.c apc.h
	gcc -c subtraction.c

division.o : division.c apc.h
	gcc -c division.c

multiplication.o : multiplication.c apc.h
	gcc -c multiplication.c

digit_to_number.o : digit_to_number.c apc.h
	gcc -c digit_to_number.c

evaluation.o : evaluation.c apc.h
	gcc -c evaluation.c

function_call.o : function_call.c apc.h
	gcc -c function_call.c

operations.o : operations.c apc.h
	gcc -c operations.c

clean:
	rm -f *.out *.o
