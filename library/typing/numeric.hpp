/**
 * @file library/typing/numeric.hpp
 * @brief Aliases for the C++ numeric types.
 */
#if !defined(HARPY_SUPPORT_LIBRARY_TYPING_NUMERIC_HPP)
#define HARPY_SUPPORT_LIBRARY_TYPING_NUMERIC_HPP

#include <library/compiler/extensions.hpp>

namespace Library::Typing
{
#if HarpyIsOnLP64
typedef unsigned long usize;
typedef signed long isize;
#endif // #if HarpyIsOnLP64

typedef unsigned char byte;
typedef unsigned char u1;

typedef signed int i4;
} // namespace Typing

#endif // !defined(HARPY_SUPPORT_LIBRARY_TYPING_NUMERIC_HPP)
