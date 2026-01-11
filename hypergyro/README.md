# HyperGyro – Gyrovector Algebra Library (C++ and Python)

HyperGyro is a standalone, high-performance C++ library for performing gyrovector algebra operations on the Poincaré Ball model.  
The project also includes Python bindings using pybind11 so that the same C++ functions can be used directly from Python.

This library implements the essential operations used in hyperbolic geometry and machine learning applications such as:
- Möbius Addition
- Möbius Scalar Multiplication
- Exponential Map
- Logarithmic Map

The project is designed to be:
- Efficient (native C++ implementation)
- Easy to integrate (clean header and static library)
- Python-friendly (via compiled `.pyd` module)
- Fully cross-platform (using CMake)

------------------------------------------------------------
Project Structure
------------------------------------------------------------

hypergyro/
 ├── CMakeLists.txt              (Main CMake build file)
 ├── include/
 │    └── hypergyro.hpp          (Public header with all function declarations)
 ├── src/
 │    └── hypergyro.cpp          (Implementation of core gyrovector operations)
 ├── python/
 │    └── bindings.cpp           (pybind11 Python binding code)
 ├── tests/
 │    └── test.cpp               (C++ test program)
 └── build/                      (Auto-generated after running CMake)

------------------------------------------------------------
Files and Their Purpose
------------------------------------------------------------

1. include/hypergyro.hpp  
   - Contains all function declarations and type definitions (Vec = std::vector<double>).

2. src/hypergyro.cpp  
   - Contains full implementation of:
       - mobius_add
       - mobius_scalar_mul
       - exp_map
       - log_map

3. python/bindings.cpp  
   - Exposes all C++ functions to Python.
   - Compiles into a .pyd module.

4. tests/test.cpp  
   - Small test program verifying C++ functionality.

5. build/Release/
   - hypergyro.lib → C++ static library  
   - hypergyro_python.cpXXX-win_amd64.pyd → Python module  
   - test_hypergyro.exe → compiled test program

------------------------------------------------------------
Requirements
------------------------------------------------------------

You will need:

- CMake 3.15 or newer  
- Microsoft Visual Studio Build Tools (MSVC)  
- Python 3.8+  
- pybind11  

Install pybind11 using:

pip install pybind11 pybind11[global]

To verify installation:

python -c "import pybind11; print(pybind11.get_cmake_dir())"

------------------------------------------------------------
How to Build the Project (Windows)
------------------------------------------------------------

1. Open Command Prompt or PowerShell.

2. Navigate to the project folder:

cd path/to/hypergyro

3. Create and enter the build folder:

mkdir build
cd build

4. Run CMake:

cmake -Dpybind11_DIR="PATH_TO_pybind11/share/cmake/pybind11" ..

Example path:

C:\Users\<name>\AppData\Local\Packages\PythonSoftwareFoundation.Python.3.13...\site-packages\pybind11\share\cmake\pybind11

5. Build:

cmake --build . --config Release

You will now see:
- hypergyro.lib  
- hypergyro_python.cpXXX-win_amd64.pyd  
- test_hypergyro.exe  

inside:

build/Release/

------------------------------------------------------------
Running the C++ Test
------------------------------------------------------------

Go to the Release folder:

cd build/Release

Run:

test_hypergyro.exe

Expected Output:

Test result: 0.146341, 0.292683

------------------------------------------------------------
Using the Python Module
------------------------------------------------------------

Important:
You must run Python **inside the build/Release folder** or add that folder to PYTHONPATH.

Steps:

cd build/Release
python

Inside Python:

import hypergyro_python as hg

print(hg.mobius_add([0.1, 0.2], [0.05, 0.1], 1.0))

Expected:

[0.14634146341463414, 0.2926829268292683]

------------------------------------------------------------
Testing All Operations
------------------------------------------------------------

Example test script:

import hypergyro_python as hg

print("Mobius Add:", hg.mobius_add([0.1, 0.2], [0.05, 0.1], 1.0))
print("Mobius Scalar:", hg.mobius_scalar_mul(0.5, [0.1, 0.2], 1.0))
print("Exp Map:", hg.exp_map([0.1,0.2], [0.01,0.02], 1.0))
print("Log Map:", hg.log_map([0.1,0.2], [0.15,0.3], 1.0))

------------------------------------------------------------
Common Issues and Solutions
------------------------------------------------------------

1. ModuleNotFoundError: No module named 'hypergyro_python'
   → Run Python inside build/Release  
   OR  
   → Add Release folder to sys.path:

import sys
sys.path.append("path/to/Release")

2. LNK1104 file cannot open .pyd  
   → Close all Python terminals using the .pyd  
   → Or run: taskkill /IM python.exe /F

3. pybind11 not found  
   → Install: pip install pybind11 pybind11[global]  
   → Provide its CMake path using -Dpybind11_DIR

------------------------------------------------------------
Deliverables for the Client
------------------------------------------------------------

Provide the following folder:

hypergyro_project/
 ├── hypergyro/                    (full source code)
 ├── build/Release/                (compiled binaries)
 │      ├── hypergyro.lib
 │      ├── hypergyro_python.cpXXX-win_amd64.pyd
 │      ├── test_hypergyro.exe
 ├── README.txt
 ├── LICENSE

This is everything your client needs to:

- Use the library  
- Run Python bindings  
- Rebuild the project  
- Integrate it into their own system  

------------------------------------------------------------
License
------------------------------------------------------------

This project uses the MIT License.  
See the LICENSE file for details.

------------------------------------------------------------
Notes
------------------------------------------------------------

- The Python module must be imported from the build/Release folder unless manually added to PYTHONPATH.
- The library is optimized using C++17 and follows efficient vector operations.
- The project is suitable for research, ML applications, and hyperbolic geometry tasks.

