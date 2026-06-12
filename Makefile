# Compiler settings
CC = gcc
CFLAGS = -Wall -Wextra -I./vendor/raylib/include
LDFLAGS = -L./vendor/raylib/lib -lraylib -lm -lpthread -ldl -lrt -lX11

# The output binary name
TARGET = build/main

# The source files
SRC = main.c 

# The default rule
default: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) $(LDFLAGS)

# run the program
run: $(TARGET)
	./$(TARGET)

# Cleanup
clean:
	rm -f $(TARGET)
