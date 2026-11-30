=======================
The Harpy Documentation
=======================

.. code:: harpy

  package main;

  from harpylang.io.console import print;

  fun main() -> nothing
  {
    |-
      Prints "Hello, World!" on the standard output
    -|
    print("Hello, World!");

    # System call to write to standard output
    val message: array<byte, _> = "Hello, World!";
    val standardOutput: u8 = 1;
    val writeSyscall: u8 = 1;

    assembly
    {
      mov rax, %[writeSyscall]
      mov rdi, %[standardOutput]
      mov rsi, %[addr message]
      mov rdx, %[message.length]
    }
  }
