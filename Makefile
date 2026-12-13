CC := gcc
CFLAGS = -Wall -Wextra -O2 -g
LDLIBS := -lm

SOURCES := $(shell find . -name '*.c')
HEADERS := $(shell find . -name '*.h')

MAIN_FILE := $(filter main%, $(SOURCES))
ifeq ($(MAIN_FILE),)
    EXEC_NAME := main-team-10
else
    EXEC_NAME := $(patsubst %.c,%,$(MAIN_FILE))
endif

BUILD_DIR := build

ifeq ($(OS),Windows_NT)
    TARGET := $(BUILD_DIR)/$(EXEC_NAME).exe
    RUN_COMMAND := $(subst /,外部,$(TARGET))
    CLEAN_COMMAND := del /Q *.o 2>NUL & rmdir /S /Q $(BUILD_DIR) 2>NUL
    MKDIR_COMMAND := if not exist $(BUILD_DIR) mkdir $(BUILD_DIR)
else
    TARGET := $(BUILD_DIR)/$(EXEC_NAME)
    RUN_COMMAND := ./$(TARGET)
    CLEAN_COMMAND := rm -rf $(BUILD_DIR) *.o
    MKDIR_COMMAND := mkdir -p $(BUILD_DIR)
endif

.PHONY: all run clean rebuild

all: $(TARGET)
	$(RUN_COMMAND)

$(TARGET): $(SOURCES) $(HEADERS)
	$(MKDIR_COMMAND)
	$(CC) $(CFLAGS) $(SOURCES) -o $@ $(LDLIBS)

run: $(TARGET)
	$(RUN_COMMAND)

clean:
	$(CLEAN_COMMAND)

rebuild: clean all
