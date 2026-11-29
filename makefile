TARGET= Ml

IMP=src/fit.c src/predict.c main/main.c

CC = gcc
CFLAGS = -Wextra -Wall -Werror
debug= -g0

all:$(TARGET)
$(TARGET):$(IMP)
	$(CC) $(IMP) $(CFLAGS) -o $(TARGET) -lm
clean:
	rm -f $(TARGET)
run:
	./$(TARGET)
.PHONY: all clean 
