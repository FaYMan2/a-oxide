# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -O2 -std=c11 -Isrc/util
# Output executable name
TARGET = aoxide

# Source files
SRC = \
	main.c \
	db/db.c \
	finder/finder.c \
	index/index.c

# Object files (replace .c with .o)
OBJ = $(SRC:.c=.o)


# Default target
all: $(TARGET)


# Build executable by linking object files
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)


# Pattern rule: compile .c → .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


# Clean build files
clean:
	rm -f $(OBJ) $(TARGET)


# Rebuild everything from scratch
rebuild: clean all


.PHONY: all clean rebuild
