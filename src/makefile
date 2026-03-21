CC := g++

OUT_PUT = ../output

FLAG = 

SRC_C = $(wildcard *.c)
SRC_CPP = $(wildcard *.cpp)

OBJ_C = $(patsubst %.c, $(OUT_PUT)/%.o, $(SRC_C))
OBJ_CPP = $(patsubst %.cpp, $(OUT_PUT)/%.o, $(SRC_CPP))

target := $(OUT_PUT)/app

all: clean $(target)

$(target): $(OBJ_C) $(OBJ_CPP) | $(OUT_PUT)
	$(CC) $^ $(FLAG) -o $@

$(OUT_PUT)/%.o: %.c | $(OUT_PUT)
	$(CC) -c $< -o $@

$(OUT_PUT)/%.o: %.cpp | $(OUT_PUT)
	$(CC) -c $< -o $@

$(OUT_PUT):
	mkdir -p $(OUT_PUT)

clean:
	-rm -rf $(OUT_PUT)

.PHONY: all clean
