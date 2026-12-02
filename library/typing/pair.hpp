/**
 * @file library/typing/numeric.hpp
 * @brief Generic Pair type implementation.
 */
#if !defined(HARPY_SUPPORT_LIBRARY_TYPING_PAIR_HPP)
#define HARPY_SUPPORT_LIBRARY_TYPING_PAIR_HPP

namespace Library::Typing
{
template <typename LeftType, typename RightType> struct Pair
{
  LeftType left;
  RightType right;

  constexpr
  Pair (LeftType left, RightType right)
    : left (left), right (right)
  {
  }
}; // struct Pair
} // namespace Typing

#endif // !defined(HARPY_SUPPORT_LIBRARY_TYPING_PAIR_HPP)
