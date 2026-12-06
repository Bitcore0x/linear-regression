TARGET= Ml

IMP=src/fit.c src/predict.c
MAIN=main/main.c

test=test/test.c
CC = gcc
CFLAGS = -Wextra -Wall -Werror

all:$(TARGET)
$(TARGET):$(IMP)
	$(CC) $(IMP) $(CFLAGS) $(MAIN) -o $(TARGET) -lm
clean:
	rm -f $(TARGET)
run:
	./$(TARGET)
test:
	$(CC) $(test) $(IMP) -o $(TARGET)
.PHONY: all clean test
