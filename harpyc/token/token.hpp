/**
 * @file harpyc/token/token.hpp
 * @brief The Harpy token structure.
 */
#if !defined(HARPY_COMPILER_TOKEN_HPP)
#define HARPY_COMPILER_TOKEN_HPP

#include <harpyc/token/lexeme.hpp>
#include <library/typing/numeric.hpp>

namespace HarpyC
{
namespace Typing = Library::Typing;

struct Token
{
  Typing::usize offset;
  Typing::usize length;
  Lexeme lexeme;

  constexpr
  Token (Typing::usize offset, Typing::usize length, Lexeme lexeme)
    : offset (offset), length (length), lexeme (lexeme)
  {
  }
}; // struct Token
} // namespace HarpyC

#endif // HARPY_COMPILER_TOKEN_HPP
