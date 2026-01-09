CC = gcc
CFLAGS = -Wall -O2
LDFLAGS = -lm

all: noise_gen stb_demo

noise_gen: noise_gen.c
	$(CC) $(CFLAGS) noise_gen.c -o noise_gen $(LDFLAGS)

stb_demo: stb_demo.c
	$(CC) $(CFLAGS) stb_demo.c -o stb_demo $(LDFLAGS)

clean:
	rm -f noise_gen stb_demo noise.png stb_demo.png
