all: 8.o fun_8.o
	gcc 8.o fun_8.o && del *.o

8.o: 8.c
	gcc -c 8.c

fun_8.o: fun_8.c
	gcc -c fun_8.c