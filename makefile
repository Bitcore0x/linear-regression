TARGET= Ml

IMP:src/fit.c main/main.c

CC = gcc
CFLAGS = -Wextra -Wall -Werror
debug= -g0

all:$(TARGET)
$(TARGET):$(IMP)
	$(CC) $(IMP) $(CFLAGS) -o $(target)
clean:
	rm -f $(TARGET)
.PHONY: all clean 
