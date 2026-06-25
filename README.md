The Dynamic C++ Matrix Multiplication Engine

Hi there!

this is a fully dynamic engine that takes two matrices of any compatible size, validates the math, and calculates their dot product.

Features

  1. Dynamic Sizing: The user defines the rows and columns at runtime.
  2. Mathematical Validation: The program automatically checks the "Inner Dimension" rule (Matrix A Columns must equal Matrix B Rows) before attempting any calculations, safely aborting if the math is impossible.


If you are looking at the source code, you'll notice this program utilizes Variable Length Arrays (VLAs).
Instead of using std::vector or pre-allocating a massive block of memory, the array sizes are determined by variables at runtime: int matricA[numberOfRows_mA][numberOfColumns_mA];.
Note: VLAs are a specific extension supported by GCC compilers (which is what this was built and tested on in Linux). If you try to compile this using a strict standard C++ compiler like MSVC on Windows, it may throw a compiler error.
