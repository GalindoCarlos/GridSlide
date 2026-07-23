all: src/main.c
	gcc src/main.c -I include -o bin/slider.exe -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

clean:
	rm -f bin/slider.exe
