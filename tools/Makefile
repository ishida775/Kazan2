CXX      := g++
CXXFLAGS := -std=gnu++17 -Wall -Wextra -Wpedantic
TARGET   := gen_srt_table
SRC      := gen_srt_table.cpp

.PHONY: all run clean debug

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -O2 $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

debug: CXXFLAGS += -O0 -g
debug: clean $(TARGET)

clean:
	rm -f $(TARGET)