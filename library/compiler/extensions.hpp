/**
 * @file library/compiler/extensions.hpp
 * @brief Aliases for the compiler extensions.
 */
#if !defined(HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP)
#define HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP

/**
 * @brief Safeguard against non-Clang compilers.
 */
#if !defined(__clang__) && !defined(__GNUC__)
#error "The Harpy Project is only supported on Clang."
#endif // !defined(__clang__) && !defined(__GNUC__)

#if defined(__linux__)
#define HarpyIsOnLinux (1)
#endif // defined (__linux__)

#if defined(__amd64__) || defined(__x86_64__)
#define HarpyIsOnAmd64 (1)
#endif // defined(__amd64__) || defined(__x86_64__)

#if HarpyIsOnAmd64 && HarpyIsOnLinux
#define HarpyIsOnLP64 (1)
#endif // HarpyIsOnLP64

/**
 * @see
 * http://gcc.gnu.org/onlinedocs/gcc/Common-Attributes.html#index-always_005finline
 */
#define inject __attribute__ ((always_inline)) inline

#if HarpyIsOnLinux
/**
 * @brief Restrict qualifier for pointers.
 * @see
 * http://gcc.gnu.org/onlinedocs/gcc/Restricted-Pointers.html
 */
#define restrict __restrict__
#endif // HarpyIsOnLinux

#endif // !defined(HARPY_SUPPORT_LIBRARY_COMPILER_EXTENSIONS_HPP)
