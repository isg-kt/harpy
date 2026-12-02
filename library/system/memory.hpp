#if !defined(HARPY_SUPPORT_LIBRARY_SYSTEM_MEMORY_HPP)
#define HARPY_SUPPORT_LIBRARY_SYSTEM_MEMORY_HPP

#include <library/compiler/extensions.hpp>
#include <library/typing/numeric.hpp>

namespace Library::System
{
namespace Typing = Library::Typing;

enum class MemoryProtection : Typing::usize
{
  None = 0x00,
  Read = 0x01,
  Write = 0x02,
  Execution = 0x04,
}; // enum class MemoryProtection

constexpr MemoryProtection
operator| (MemoryProtection left, MemoryProtection right)
{
  return static_cast<MemoryProtection> (
    static_cast<Typing::usize> (left)
    | static_cast<Typing::usize> (right));
}

enum class MemoryFlags : Typing::usize
{
  Shared = 0x01,
  Private = 0x02,
  Fixed = 0x10,
  Anonymous = 0x20,
}; // enum class MemoryFlags

constexpr MemoryFlags
operator| (MemoryFlags left, MemoryFlags right)
{
  return static_cast<MemoryFlags> (static_cast<Typing::usize> (left)
                                   | static_cast<Typing::usize> (right));
}

enum class MemoryAdvise : Typing::i4
{
  Normal = 0x00,
  Random = 0x01,
  Sequential = 0x02,
  WillNeed = 0x03,
  DontNeed = 0x04
}; // enum class MemoryAdvise

static inject void *
mmap (Typing::usize address, Typing::usize length,
      MemoryProtection protection, MemoryFlags flags,
      Typing::usize fileDescriptor, Typing::usize offset)
{
  register Typing::usize memoryMapNumber asm ("rax") = 0x09;
  register Typing::usize memoryMapAddress asm ("rdi") = address;
  register Typing::usize memoryMapLength asm ("rsi") = length;
  register Typing::usize memoryMapProtection asm ("rdx")
    = static_cast<Typing::usize> (protection);
  register Typing::usize memoryMapFlags asm ("r10")
    = static_cast<Typing::usize> (flags);
  register Typing::usize memoryMapFileDescriptor asm ("r8")
    = fileDescriptor;
  register Typing::usize memoryMapOffset asm ("r9") = offset;
  void *returnedPointer = nullptr;

  asm volatile ("syscall"
                : "=a"(returnedPointer)
                : "r"(memoryMapNumber), "r"(memoryMapAddress),
                  "r"(memoryMapLength), "r"(memoryMapProtection),
                  "r"(memoryMapFlags), "r"(memoryMapFileDescriptor),
                  "r"(memoryMapOffset)
                : "rcx", "r11", "memory");

  return returnedPointer;
}

static inject Typing::i4
munmap (Typing::usize address, Typing::usize length)
{
  register Typing::usize memoryUnmapNumber asm ("rax") = 0x0B;
  register Typing::usize memoryUnmapAddress asm ("rdi") = address;
  register Typing::usize memoryUnmapLength asm ("rsi") = length;
  Typing::i4 returnedValue = 0;

  asm volatile ("syscall"
                : "=a"(returnedValue)
                : "r"(memoryUnmapNumber), "r"(memoryUnmapAddress),
                  "r"(memoryUnmapLength)
                : "rcx", "r11", "memory");

  return returnedValue;
}

static inject Typing::i4
madvise (Typing::usize address, Typing::usize length, MemoryAdvise advise)
{
  register Typing::usize memoryAdviseNumber asm ("rax") = 0x1C;
  register Typing::usize memoryAdviseAddress asm ("rdi") = address;
  register Typing::usize memoryAdviseLength asm ("rsi") = length;
  register Typing::i4 memoryAdviseAdvise asm ("rdx")
    = static_cast<Typing::i4> (advise);
  Typing::i4 returnedValue = 0;

  asm volatile ("syscall"
                : "=a"(returnedValue)
                : "r"(memoryAdviseNumber), "r"(memoryAdviseAddress),
                  "r"(memoryAdviseLength), "r"(memoryAdviseAdvise)
                : "rcx", "r11", "memory");

  return returnedValue;
}
}

#endif // HARPY_SUPPORT_LIBRARY_SYSTEM_MEMORY_HPP
