CC = gcc
CFLAGS = -Wall -Wextra -std=c11

OBJS = main.o \
       Cooper_AustynProblem1.o \
       Cooper_AustynProblem2.o \
       Cooper_AustynProblem3.o \
       Cooper_AustynProblem4.o \
       Cooper_AustynProblem5.o

lab13: $(OBJS)
	$(CC) $(CFLAGS) -o lab13 $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o lab13