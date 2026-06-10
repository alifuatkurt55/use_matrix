# Makefile

CC = gcc
CFLAGS = -fPIC -Wall -Wextra
LDFLAGS = -L. -lmatrix

# Hedefler
all: use_custom_math_static_220706054 use_matrix_220706054

# Statik kütüphaneyi oluşturma (custom_math_functions)
libcustom_math.a: custom_math_functions_220706054.o
	ar rcs $@ $^

custom_math_functions_220706054.o: custom_math_functions_220706054.c custom_math_functions_220706054.h
	$(CC) $(CFLAGS) -c custom_math_functions_220706054.c

# Dinamik kütüphaneyi oluşturma (matrix)
libmatrix.so: matrix_220706054.o
	$(CC) -shared -o $@ $^

matrix_220706054.o: matrix_220706054.c matrix_220706054.h
	$(CC) $(CFLAGS) -c matrix_220706054.c

# use_custom_math_static_220706054.c dosyasını derleme ve bağlama (statik kütüphane)
use_custom_math_static_220706054: use_custom_math_static_220706054.o libcustom_math.a
	$(CC) -o $@ use_custom_math_static_220706054.o -L. -l:libcustom_math.a

use_custom_math_static_220706054.o: use_custom_math_static_220706054.c custom_math_functions_220706054.h
	$(CC) $(CFLAGS) -c use_custom_math_static_220706054.c

# use_matrix_220706054.c dosyasını derleme ve bağlama (dinamik kütüphane)
use_matrix_220706054: use_matrix_220706054.o libmatrix.so
	$(CC) -o $@ use_matrix_220706054.o $(LDFLAGS)

use_matrix_220706054.o: use_matrix_220706054.c matrix_220706054.h
	$(CC) $(CFLAGS) -c use_matrix_220706054.c

# Temizlik işlemi
clean:
	rm -f *.o libcustom_math.a libmatrix.so use_custom_math_static_220706054 use_matrix_220706054

.PHONY: all clean
