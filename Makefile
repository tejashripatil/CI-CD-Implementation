CC = gcc
CFLAGS = -Wall -Wextra -Werror -Issc/inc

# Default target: builds the main application
all: app

# Build main application
app: ssc/src/main.c ssc/src/internal.c ssc/inc/internal.h
	$(CC) $(CFLAGS) ssc/src/main.c ssc/src/internal.c -o app

# Build and run unit tests
test: tests/test_internal.c ssc/src/internal.c ssc/inc/internal.h
	$(CC) $(CFLAGS) tests/test_internal.c ssc/src/internal.c -o test_runner
	./test_runner

# Remove compiled binaries
ifeq ($(OS),Windows_NT)
    RM = del /Q
    EXT = .exe
else
    RM = rm -f
    EXT =
endif

clean:
	$(RM) app$(EXT) test_runner$(EXT)

.PHONY: all test clean
