all:
	gcc -Wall --pedantic src/*.c -o bin/gauss -lm

test: all
	bin/gauss dane/A dane/b
	bin/gauss dane/A_troj dane/b_troj
	-bin/gauss dane/A_zero dane/b_zero
	bin/gauss dane/A_pivot dane/B_pivot
