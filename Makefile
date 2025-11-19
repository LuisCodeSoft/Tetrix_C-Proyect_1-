# Nombre del ejecutable

TARGET = tetrix1999

# Carpeta del código

SRC_DIR = src

# Carpeta donde se guardará el ejecutable

BUILD_DIR = build

# Archivos fuente

SRCS = $(SRC_DIR)/tetrix1999.cpp \
$(SRC_DIR)/gameover.cpp \
$(SRC_DIR)/pause.cpp

# Comando del compilador

CXX = g++

# Regla principal: compilar

all:
	$(CXX) $(SRCS) -o $(BUILD_DIR)/$(TARGET)

# Eliminar ejecutables

clean:
	rm -f $(BUILD_DIR)/$(TARGET)
