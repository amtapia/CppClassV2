# ============================
# VARIABLES GENERALES
# ============================

CXX = g++
CXXFLAGS = -Wall -std=c++17 -I./inc

SRC_DIR = src
OBJ_DIR = build
BIN_DIR = bin


SRCS = $(wildcard $(SRC_DIR)/*.cc)
OBJS = $(patsubst $(SRC_DIR)/%.cc,$(OBJ_DIR)/%.o,$(SRCS))

TARGET = $(BIN_DIR)/principal

# ============================
# REGLAS PRINCIPALES
# ============================

all: $(TARGET)

# Regla para construir el ejecutable
$(TARGET): $(OBJS)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(OBJS) -o $@

# Regla para compilar cada .cc → .o
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cc
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# ============================
# LIMPIEZA
# ============================

clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)

.PHONY: all clean
