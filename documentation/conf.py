import pathlib
import sys

DOCUMENTATION_DIRECTORY: pathlib.Path = pathlib.Path(__file__).resolve().parent
ROOT_DIRECTORY: pathlib.Path = DOCUMENTATION_DIRECTORY.parent

sys.path.insert(0, str(DOCUMENTATION_DIRECTORY))

project: str = "Harpy"
copyright: str = "2026, Ismael Moreira"
author: str = "Ismael Moreira"
release: str = "0.1.0"
language: str = "en"

extensions: list[str] = [
  "sphinx.ext.intersphinx"
]
templates_path: list[str] = ["_templates"]
html_static_path: list[str] = ["_static"]

html_theme: str = "furo"
pygments_style: str = "sphinx"
pygments_dark_style: str = "monokai"

intersphinx_mapping: dict[str, tuple[str, str]] = {}
