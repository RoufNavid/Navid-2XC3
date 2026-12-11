all: main main2

main: main.c string_utilities.c string_utilities.h
	gcc -Wall -Wextra -std=c11 main.c string_utilities.c -o main

main2: main2.c string_utilities.c string_utilities.h
	gcc -Wall -Wextra -std=c11 main2.c string_utilities.c -o main2

clean:
	rm -f main main2
