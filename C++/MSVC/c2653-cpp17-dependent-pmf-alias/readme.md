# MSVC C2653 when compiling against C++17 or later

## Summary
When compiling with `/std:c++17` or later, MSVC fails to parse the pointer-to-member declaration when the class is accessed through a dependent type alias.

Specifically, this bug is triggered when constructing some type `F` from `return_type (args...)`. An opaque type `F` works as expected. (see `buggy_struct` vs `ok_struct`)

This happens on any language standard starting at C++17 inside of MSVC; Permissive does not affect the end-result, so this is deeper than just older non-conforming code. Clang and GCC compile correctly.

## Supplemental

[Compiler Explorer (Godbolt)]([https://godbolt.org/z/PaarrfTva](https://godbolt.org/z/GehsGY9E8))
