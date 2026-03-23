PORT ?= /dev/ttyUSB0
FQBN ?= arduino:avr:uno

.PHONY: help build upload clean

help:
	@echo "Available projects:"
	@ls -d */ 2>/dev/null | sed 's|/||' | sed 's/^/  - /'
	@echo ""
	@echo "Usage:"
	@echo "  make build project_name=<project>   - compile"
	@echo "  make upload project_name=<project>  - compile and upload"
	@echo "  make clean project_name=<project>   - clean build artifacts"
	@echo ""
	@echo "Optional variables:"
	@echo "  PORT=/dev/ttyUSB0"
	@echo "  FQBN=arduino:avr:uno"

build:
	@if [ -z "$(project_name)" ]; then \
		echo "Error: project_name is required"; \
		echo "Usage: make build project_name=<project>"; \
		exit 1; \
	fi
	@if [ ! -d "$(project_name)" ]; then \
		echo "Error: project '$(project_name)' not found"; \
		exit 1; \
	fi
	@echo "Building $(project_name)..."
	@arduino-cli compile --fqbn $(FQBN) $(CURDIR)/$(project_name)
	@echo "Done."

upload: build
	@if [ ! -d "$(project_name)" ]; then \
		echo "Error: project '$(project_name)' not found"; \
		exit 1; \
	fi
	@echo "Uploading to $(PORT)..."
	@arduino-cli upload -p $(PORT) --fqbn $(FQBN) $(CURDIR)/$(project_name)
	@echo "Done."

clean:
	@if [ -z "$(project_name)" ]; then \
		echo "Error: project_name is required"; \
		echo "Usage: make clean project_name=<project>"; \
		exit 1; \
	fi
	@echo "Cleaning $(project_name)..."
	@rm -rf $(CURDIR)/$(project_name)/build $(CURDIR)/$(project_name)/bin 2>/dev/null || true
	@echo "Done."