#if !defined(HARPY_SUPPORT_LIBRARY_TYPING_MAYBE_HPP)
#define HARPY_SUPPORT_LIBRARY_TYPING_MAYBE_HPP

namespace Library::Typing
{
template <typename MaybeType> struct Maybe
{
  MaybeType value;
  bool hasValue;

  static Maybe<MaybeType>
  some (MaybeType value)
  {
    return { value, true };
  }

  static Maybe<MaybeType>
  none ()
  {
    return { MaybeType (), false };
  }
};
} // namespace Typing

#endif // !defined(HARPY_SUPPORT_LIBRARY_TYPING_MAYBE_HPP)
