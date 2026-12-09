# Makefile del progetto - Programmazione ad oggetti
#
#   make          compila l'applicazione (build/$(APP))
#   make run      compila ed esegue l'applicazione
#   make test     compila ed esegue i test
#   make doc      genera la documentazione con Doxygen (doc/html/index.html)
#   make clean    cancella build/ e doc/
#
# src/main.cpp contiene solo l'interfaccia con l'utente: tutti gli altri file
# di src/ formano il modello, che viene collegato sia all'applicazione sia ai test.

# Nome dell'eseguibile: sostituitelo con il nome dell'applicazione
APP      := app

CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic -g -Isrc

BUILD    := build
MAIN     := src/main.cpp
MODEL    := $(filter-out $(MAIN),$(wildcard src/*.cpp))
TESTS    := $(wildcard test/*.cpp)

MAIN_OBJ  := $(MAIN:%.cpp=$(BUILD)/%.o)
MODEL_OBJ := $(MODEL:%.cpp=$(BUILD)/%.o)
TEST_OBJ  := $(TESTS:%.cpp=$(BUILD)/%.o)

.PHONY: all run test doc clean

all: $(BUILD)/$(APP)

$(BUILD)/$(APP): $(MODEL_OBJ) $(MAIN_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

$(BUILD)/test_runner: $(MODEL_OBJ) $(TEST_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

run: $(BUILD)/$(APP)
	./$(BUILD)/$(APP)

test: $(BUILD)/test_runner
	./$(BUILD)/test_runner

doc:
	doxygen Doxyfile

$(BUILD)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

clean:
	rm -rf $(BUILD) doc

# Dipendenze dagli header, generate da -MMD
-include $(MAIN_OBJ:.o=.d) $(MODEL_OBJ:.o=.d) $(TEST_OBJ:.o=.d)
