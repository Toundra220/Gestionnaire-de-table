
CFLAGS = -Wall -Wextra -std=c99

all: creertable preparertable inserertable listertable supprimertable reinitialisertable


table.o: table.c table.h
	gcc $(CFLAGS) -c table.c -o table.o


creertable: creertable.c
	gcc $(CFLAGS) creertable.c -o creertable

preparertable: preparertable.c table.o
	gcc $(CFLAGS) preparertable.c table.o -o preparertable

inserertable: inserertable.c table.o
	gcc $(CFLAGS) inserertable.c table.o -o inserertable

listertable: listertable.c table.o
	gcc $(CFLAGS) listertable.c table.o -o listertable

supprimertable: supprimertable.c
	gcc $(CFLAGS) supprimertable.c -o supprimertable

reinitialisertable: reinitialisertable.c table.o
	gcc $(CFLAGS) reinitialisertable.c table.o -o reinitialisertable


clean:
	rm -f creertable preparertable inserertable listertable supprimertable reinitialisertable table.o
