# This file is distributed under the BSD 3-Clause License. See LICENSE
# for details.
import typing

import pygments.lexer
import pygments.token


class HarpyLexer(pygments.lexer.RegexLexer):
    """
    Pygments Lexer for Harpy code blocks.
    """

    name: typing.ClassVar[str] = "harpy"
    aliases: typing.ClassVar[typing.Sequence[str]] = ["harpy", "hrp"]
    filenames: typing.ClassVar[typing.Sequence[str]] = ["*.hrp", "*.harpy"]
    tokens: typing.ClassVar[dict[str, list[typing.Any]]] = {
        "root": [
            pygments.lexer.include("whitespace"),
            pygments.lexer.include("comment"),
            pygments.lexer.include("string"),
            pygments.lexer.include("numbers"),
            pygments.lexer.include("keywords"),
            pygments.lexer.include("reserved"),
            pygments.lexer.include("types"),
            pygments.lexer.include("functions"),
            pygments.lexer.include("identifiers"),
            pygments.lexer.include("operators"),
            pygments.lexer.include("punctuation"),
        ],
        "whitespace": [(r"\s+", pygments.token.Whitespace)],
        "comment": [
            (r"#[^\n]*", pygments.token.Comment.Single),
            (r"\|-", pygments.token.Comment.Multiline, "multiline_comment"),
        ],
        "multiline_comment": [
            (r"-\|", pygments.token.Comment.Multiline, "#pop"),
            (r"[^-]+", pygments.token.Comment.Multiline),
            (r"-", pygments.token.Comment.Multiline),
        ],
        "string": [
            (r'"""', pygments.token.String.Double, "triple_string"),
            (r'"', pygments.token.String.Double, "double_string"),
            (r"'", pygments.token.String.Single, "single_string"),
        ],
        "triple_string": [
            (r'"""', pygments.token.String.Double, "#pop"),
            (r"\\.", pygments.token.String.Escape),
            (r'[^\\"]+', pygments.token.String.Double),
            (r'"', pygments.token.String.Double),
        ],
        "double_string": [
            (r'"', pygments.token.String.Double, "#pop"),
            (r"\\.", pygments.token.String.Escape),
            (r'[^\\"]+', pygments.token.String.Double),
        ],
        "single_string": [
            (r"'", pygments.token.String.Single, "#pop"),
            (r"\\.", pygments.token.String.Escape),
            (r"[^\\']+", pygments.token.String.Single),
        ],
        "keywords": [
            (
                pygments.lexer.words(
                    (
                        "package",
                        "type",
                        "subtype",
                        "var",
                        "val",
                        "const",
                        "interface",
                        "implements",
                        "pub",
                        "priv",
                        "static",
                        "import",
                        "from",
                        "if",
                        "else",
                        "match",
                        "loop",
                        "while",
                        "for",
                        "break",
                        "continue",
                        "alias",
                        "restrict",
                        "fragment",
                        "defer",
                        "try",
                        "return",
                        "requires",
                        "ensures",
                        "fun",
                        "assembly",
                        "addr",
                        "in",
                        "is",
                        "at",
                        "as",
                    ),
                    prefix=r"\b",
                    suffix=r"\b",
                ),
                pygments.token.Keyword,
            )
        ],
        "reserved": [
            (
                pygments.lexer.words(
                    ("true", "false", "null", "self"),
                    prefix=r"\b",
                    suffix=r"\b",
                ),
                pygments.token.Keyword.Constant,
            )
        ],
        "types": [
            (
                pygments.lexer.words(
                    (
                        "u1",
                        "u2",
                        "u4",
                        "u8",
                        "usize",
                        "i1",
                        "i2",
                        "i4",
                        "i8",
                        "isize",
                        "f4",
                        "f8",
                        "bool",
                        "array",
                        "pair",
                        "byte",
                        "ptr",
                        "struct",
                        "enum",
                        "bitfield",
                        "union",
                        "nothing",
                        "_harpyc",
                    ),
                    prefix=r"\b",
                    suffix=r"\b",
                ),
                pygments.token.Keyword.Type,
            )
        ],
        "numbers": [
            (r"\b0[bB][01]+\b", pygments.token.Number.Bin),
            (r"\b0[oO][0-7]+\b", pygments.token.Number.Oct),
            (r"\b0[xX][0-9a-fA-F]+\b", pygments.token.Number.Hex),
            (r"\b\d+\.\d+\b", pygments.token.Number.Float),
            (r"\b\d+\b", pygments.token.Number.Integer),
        ],
        "functions": [
            (
                r"(\bfun\b)(\s+)([A-Za-z_][A-Za-z0-9_]*)",
                pygments.lexer.bygroups(
                    pygments.token.Keyword,
                    pygments.token.Whitespace,
                    pygments.token.Name.Function,
                ),
            ),
            (r"\b[A-Za-z_][A-Za-z0-9_]*(?=\s*\()", pygments.token.Name.Function),
        ],
        "identifiers": [(r"\b[A-Za-z_][A-Za-z0-9_]*\b", pygments.token.Name)],
        "operators": [
            (
                r"(<<<=|>>>=|<<=|>>=|===|!==|\.\.=|<=>|<->|->|\+!|\+=|-!|-=|\*!|\*=|/=|<<|>>|\?&|\&=|\|=|\^=|==|!=|<=|>=|&&|\|\||\^\^|\.\?|\?\?|\.\.|=>|~\>|[+\-*/%<>=&|^~!?:])",
                pygments.token.Operator,
            ),
        ],
        "punctuation": [
            (r"[()\[\]{},;:.@]", pygments.token.Punctuation),
        ],
    }
