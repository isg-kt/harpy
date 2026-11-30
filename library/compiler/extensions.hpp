/**
 * @file library/compiler/extensions.hpp
 * @brief Aliases for the compiler extensions used in the Harpy Project.
 */
#if !defined(HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP)
#define HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP

/**
 * @brief Safeguard against non-Clang compilers.
 */
#if !defined(__clang__) && !defined(__GNUC__)
static_assert (false, "The Harpy Project is only supported on Clang.");
#endif // !defined(__clang__) && !defined(__GNUC__)

/**
 * @see
 * http://gcc.gnu.org/onlinedocs/gcc/Common-Attributes.html#index-always_005finline
 */
#define inject __attribute__ ((always_inline)) inline

#endif // !defined(HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP)
