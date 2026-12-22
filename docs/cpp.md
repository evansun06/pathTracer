# Following Ray Tracing in One Weekend with C++17

The book’s reference project uses CMake from the first chapter. `CMakeLists.txt` defines the build, and `build/` holds its generated files and executables. CMake can generate a Makefile when it uses the Unix Makefiles generator. The reference code targets C++11 and can be compiled as C++17. [Book instructions](https://raytracing.github.io/books/RayTracingInOneWeekend.html#creatinganimagefile), [Reference build instructions](https://github.com/RayTracing/raytracing.github.io/blob/v4.0.2/README.md#building-and-running), [Reference CMake configuration](https://github.com/RayTracing/raytracing.github.io/blob/v4.0.2/CMakeLists.txt)

## Build and render on macOS

Run these commands from the PathTracer repository root. The book calls its source file `main.cc` and its executable `inOneWeekend`. Here those are `main.cpp` and `pathtracer`.

| Book command or step | PathTracer equivalent |
| --- | --- |
| `cmake -B build` | `mkdir -p build` creates the output directory. The compiler takes its options directly, so there is no CMake configuration step. |
| `cmake --build build` | `clang++ -std=c++17 -g main.cpp -o build/pathtracer` |
| `build/inOneWeekend > image.ppm` | `./build/pathtracer > image.ppm` |

```sh
mkdir -p build
clang++ -std=c++17 -g main.cpp -o build/pathtracer
./build/pathtracer > image.ppm
head -n 3 image.ppm
```

For the first chapter, the header should read `P3`, `256 256`, and `255` on separate lines. The shell writes the program’s standard output to `image.ppm`. When you add the book’s progress messages via `std::clog`, they still appear in the terminal.

## Optimized builds

When renders get slower, use `-O2` to build with optimizations and run the same executable path.

```sh
clang++ -std=c++17 -O2 main.cpp -o build/pathtracer
./build/pathtracer > image.ppm
```

Recompile after editing `main.cpp` or a header such as `vec3.h`. With the book’s header layout, `main.cpp` is the only file you pass to the compiler throughout the first book. A single compiler command is enough for this setup. The empty `Makefile` is a placeholder.
