# This is a temporary Makefile for Sphinx documentation.
#
# In the future, this will be replaced by a more robust build system, but
# for now, this is sufficient for building the documentation.
#
# This file is distributed under the BSD 3-Clause License. See LICENSE
# for details.
SPHINX_OPTIONS ?= -W --keep-going
SPHINX_BUILD ?= sphinx-build
SOURCE_DIRECTORY := documentation/
BUILD_DIRECTORY := .build/documentation

.PHONY: help docgen clean

help:
	@$(SPHINX_BUILD) -M help "$(SOURCE_DIRECTORY)" "$(BUILD_DIRECTORY)"    \
	$(SPHINX_OPTIONS) $(O)

docgen:
	@mkdir -p "$(BUILD_DIRECTORY)/html"
	@$(SPHINX_BUILD) -b html $(SPHINX_OPTIONS) "$(SOURCE_DIRECTORY)"       \
	"$(BUILD_DIRECTORY)/html"
	@touch "$(BUILD_DIRECTORY)/html/.nojekyll"

clean:
	@rm -rf "$(BUILD_DIRECTORY)"
