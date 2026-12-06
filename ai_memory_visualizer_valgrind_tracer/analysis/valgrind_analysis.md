# Memory Tracer

1. Valgrind warnings
There is a Valgrind warning specifying a memory leak of six bytes.
This means allocated memory has not been released.

1.1 Map each warning to a specific memory misuse

The memory leak originates from freeing a Person structure without first freeing the character string (line 41).

This ends the lifetime of a structure and its name pointer, but not the allocated string itself.

As a result, the program loses access to the 6-byte allocation, leaving it unreleased.

2. AI Explanation
AI initially identified that line 21 is the location of the memory error. However, after reviewing the source of the code, it is line 41 where the memory misuse occurs. The reason for this is it is in line 41 where the Person structure is freed without first freeing it's name.
