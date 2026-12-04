## Program 1: stack_example.c

### 1. Stack and Heap Memory
The program demonstrates stack memory allocation through function calls, local variable declarations and recursion.

No explicit dynamic memory allocations were used in the program, therefore the heap memory was not used. 

### 2. Variable Lifetimes

walk_stack()

Variables: depth, max_depth, marker

Beginning: Independent instances are created upon each invocation. Parameters receive values from the caller, while marker is initialised within the function.

Duration: Variables remain alive during subsequent recursive calls. At depth 3, four instances of each variable coexist.

End: Lifetimes end when their respective invocation returns, in reverse order from depth 3 to depth 0.

dump_frame()

Variables: local_int, label, depth, local_buf, p_local

Beginning: Independent instances are created upon each invocation.

Duration: Each variable has eight instances throughout program execution, but their lifetimes do not overlap.

End: Lifetimes end when their respective invocation returns.

Although the enter and exit calls reuse the same memory addresses, they contain separate objects with independent lifetimes.

The pointer label expires when dump_frame() returns, but the string literals it references remain alive throughout program execution.

### 3. Pointer Values and Aliasing
Pointer: *label
Value: Stores the address of the first character of the string. dump_frame is called twice, using "enter" and "exit". 
Aliasing: No aliasing. 
Reassignment: The pointer is initialised on each function calling and is not reassigned during execution. 

Pointer: *p_local
Value: Stores the address of local_int, which is an integer. 
Aliasing: p_local stores the address of local_int, allowing the same integer object to be accessed either directly through local_int or indirectly through *p_local.
Reassignment: The pointer is initialized once per call and is not reassigned. 

### 4. AI Analysis and Manual Corrections
Chat GPT was used. A documented example where the explanation was misleading 



