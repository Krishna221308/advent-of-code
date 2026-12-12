CXX      ?= g++
CXXFLAGS ?= -std=c++20 -O2 -Wall -Wextra
BUILD_DIR := build

.PHONY: help run compile clean

help:
	@echo "Usage:"
	@echo "  make run DAY=1               # Compile and run Part 1 & Part 2 for Day 1"
	@echo "  make run DAY=1 PART=1        # Compile and run only Part 1 for Day 1"
	@echo "  make run DAY=1 PART=2        # Compile and run only Part 2 for Day 1"
	@echo "  make compile DAY=1           # Compile Day 1 into build/"
	@echo "  make clean                   # Remove build/ artifacts"

define resolve_day
$(eval DAY_PAD := $(shell printf "%02d" $(DAY)))
$(eval DAY_DIR := $(firstword $(wildcard days/day$(DAY_PAD)_*)))
$(if $(DAY_DIR),,$(error Day $(DAY_PAD) directory not found under days/))
$(eval PARTS := $(if $(PART),part$(PART),part1 part2))
endef

compile:
ifndef DAY
	$(error Please specify DAY, e.g. make compile DAY=1)
endif
	$(resolve_day)
	@mkdir -p $(BUILD_DIR)
	@for p in $(PARTS); do \
		src="$(DAY_DIR)/$$p.cpp"; \
		bin="$(BUILD_DIR)/day$(DAY_PAD)_$$p"; \
		if [ ! -s "$$src" ]; then echo "Empty or missing $$src" >&2; exit 1; fi; \
		$(CXX) $(CXXFLAGS) "$$src" -o "$$bin"; \
	done

run: compile
	@INPUT="$(DAY_DIR)/input.txt"; \
	for p in $(PARTS); do \
		bin="$(BUILD_DIR)/day$(DAY_PAD)_$$p"; \
		if [ -s "$$INPUT" ]; then \
			echo "--- Day $(DAY_PAD) ($$p) [$$INPUT] ---"; \
			"$$bin" < "$$INPUT"; \
		else \
			echo "--- Day $(DAY_PAD) ($$p) [stdin] ---"; \
			"$$bin"; \
		fi; \
	done

clean:
	rm -rf $(BUILD_DIR)
