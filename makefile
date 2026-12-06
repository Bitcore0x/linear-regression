TARGET= Ml

IMP=src/fit.c src/predict.c
MAIN=main/main.c

CC = gcc
CFLAGS = -Wextra -Wall -Werror

all:$(TARGET)
$(TARGET):$(IMP)
	$(CC) $(IMP) $(CFLAGS) $(MAIN) -o $(TARGET) -lm
clean:
	rm -f $(TARGET)
run:
	./$(TARGET)
.PHONY: all clean test
