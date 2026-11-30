# This file is distributed under the BSD 3-Clause License. See LICENSE
# for details.
import pathlib
import sys
import sphinx.application

DOCUMENTATION_DIRECTORY: pathlib.Path = pathlib.Path(__file__).resolve().parent
ROOT_DIRECTORY: pathlib.Path = DOCUMENTATION_DIRECTORY.parent

if str(DOCUMENTATION_DIRECTORY) not in sys.path:
    sys.path.insert(0, str(DOCUMENTATION_DIRECTORY))

import _extension.harpygment

project: str = "Harpy"
copyright: str = "2026, Ismael Moreira"
author: str = "Ismael Moreira"
release: str = "0.1.0"
language: str = "en"

extensions: list[str] = ["sphinx.ext.intersphinx"]
templates_path: list[str] = ["_templates"]
html_static_path: list[str] = ["_static"]

html_theme: str = "furo"
pygments_style: str = "sphinx"
pygments_dark_style: str = "monokai"

intersphinx_mapping: dict[str, tuple[str, str]] = {}


def setup(app: sphinx.application.Sphinx) -> dict[str, bool]:
    """
    Setup function for the Sphinx extension.

    This function is called by Sphinx during the build process to
    initialize the extension. It registers the Harpy lexer for syntax
    highlighting and returns metadata about the extension.
    """
    app.add_lexer("harpy", _extension.harpygment.HarpyLexer)

    return {
        "parallel_read_safe": True,
        "parallel_write_safe": True,
    }
