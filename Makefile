all:bstrutils.c main.c
	gcc -c bstrutils.c -o bstrutils.o
	ar rcs libstrutils.a bstrutils.o
	nm libstrutils.a
	gcc main.c -L. -lstrutils -o main_static
	rm -rf bstrutils.o
	gcc -c -fPIC bstrutils.c
	gcc -shared -o libstrutils.so bstrutils.o
	sudo cp libstrutils.so  /usr/lib
	gcc main.c -L. -lstrutils -o main_shared

static:bstrutils.c main.c
	gcc -c bstrutils.c -o bstrutils.o
	ar rcs libstrutils.a bstrutils.o
	nm libstrutils.a
	gcc main.c -L. -lstrutils -o main_static

shared:bstrutils.c main.c
	gcc -c -fPIC bstrutils.c
	gcc -shared -o libstrutils.so bstrutils.o
	sudo cp libstrutils.so  /usr/lib
	gcc main.c -L. -lstrutils -o main_shared

clean:
	rm -rf bstrutils.o
	rm -rf libstrutils.a
	rm -rf libstrutils.so
	rm -rf main_static
	rm -rf main_shared
	rm -rf main.o