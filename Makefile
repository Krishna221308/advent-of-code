CXX      ?= g++
CXXFLAGS ?= -std=c++20 -O2
BUILD_DIR := build
YEAR     ?= 2026
SHELL    := /bin/bash

.PHONY: help run compile bench clean

help:
	@echo "Usage:"
	@echo "  make run YEAR=2026 DAY=1         # Compile, run, and time Part 1 & Part 2 for Day 1 (YEAR defaults to 2026)"
	@echo "  make run YEAR=2026 DAY=1 PART=1  # Compile, run, and time only Part 1 for Day 1"
	@echo "  make run YEAR=2026 DAY=1 PART=2  # Compile, run, and time only Part 2 for Day 1"
	@echo "  make compile YEAR=2026 DAY=1     # Compile Day 1 into build/"
	@echo "  make bench YEAR=2025             # Compile, run, and time all completed days for YEAR"
	@echo "  make clean                       # Remove build/ artifacts"

define resolve_day
$(eval DAY_PAD := $(shell printf "%02d" $(DAY)))
$(eval DAY_DIR := $(firstword $(wildcard $(YEAR)/days/day$(DAY_PAD)_*)))
$(if $(DAY_DIR),,$(error Day $(DAY_PAD) directory not found under $(YEAR)/days/))
$(eval PARTS := $(if $(PART),part$(PART),part1 part2))
endef

compile:
ifndef DAY
	$(error Please specify DAY, e.g. make compile YEAR=2026 DAY=1)
endif
	$(resolve_day)
	@mkdir -p $(BUILD_DIR)
	@for p in $(PARTS); do \
		src="$(DAY_DIR)/$$p.cpp"; \
		bin="$(BUILD_DIR)/$(YEAR)_day$(DAY_PAD)_$$p"; \
		if [ ! -s "$$src" ]; then echo "Empty or missing $$src" >&2; exit 1; fi; \
		$(CXX) $(CXXFLAGS) "$$src" -o "$$bin"; \
	done

run: compile
	@INPUT="$(DAY_DIR)/input.txt"; \
	for p in $(PARTS); do \
		bin="$(BUILD_DIR)/$(YEAR)_day$(DAY_PAD)_$$p"; \
		if [ -s "$$INPUT" ]; then \
			echo "--- $(YEAR) Day $(DAY_PAD) ($$p) [$$INPUT] ---"; \
			t0=$$EPOCHREALTIME; \
			"$$bin" < "$$INPUT"; \
			rc=$$?; \
			t1=$$EPOCHREALTIME; \
			[ $$rc -eq 0 ] || exit $$rc; \
			awk -v t0="$$t0" -v t1="$$t1" 'BEGIN { printf "[time: %.2f ms]\n", (t1 - t0) * 1000 }'; \
		else \
			echo "--- $(YEAR) Day $(DAY_PAD) ($$p) [stdin] ---"; \
			"$$bin"; \
		fi; \
	done

bench:
	@mkdir -p $(BUILD_DIR)
	@for dir in $(sort $(wildcard $(YEAR)/days/day*)); do \
		day=$$(basename "$$dir" | sed -E 's/^day([0-9]+)_.*/\1/'); \
		for p in part1 part2; do \
			src="$$dir/$$p.cpp"; \
			inp="$$dir/input.txt"; \
			bin="$(BUILD_DIR)/$(YEAR)_day$${day}_$$p"; \
			if [ -s "$$src" ] && [ -s "$$inp" ]; then \
				if ! $(CXX) $(CXXFLAGS) "$$src" -o "$$bin" 2>/dev/null; then \
					printf "%s Day %s (%-5s)  [   skip   ]  (compile failed)\n" "$(YEAR)" "$$day" "$$p"; \
					continue; \
				fi; \
				t0=$$EPOCHREALTIME; \
				out=$$("$$bin" < "$$inp"); \
				rc=$$?; \
				t1=$$EPOCHREALTIME; \
				if [ $$rc -ne 0 ]; then \
					printf "%s Day %s (%-5s)  [  failed  ]  (exit %d)\n" "$(YEAR)" "$$day" "$$p" "$$rc"; \
					continue; \
				fi; \
				ms=$$(awk -v t0="$$t0" -v t1="$$t1" 'BEGIN { printf "%.2f", (t1 - t0) * 1000 }'); \
				printf "%s Day %s (%-5s)  [%6s ms]  %s\n" "$(YEAR)" "$$day" "$$p" "$$ms" "$$(printf '%s' "$$out" | tr '\n' ' ')"; \
			fi; \
		done; \
	done

clean:
	rm -rf $(BUILD_DIR)
