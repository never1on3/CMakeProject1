# Assignment: turn this folder into a maintainable C++ project

Work on your own fork. Do not delete the TODO markers until you have completed the task.

## Part 1 — Build system
1. Create the root `CMakeLists.txt`.
2. Require CMake 3.16 or newer.
3. Set the project name to `geometry_lab`.
4. Require C++17; disable compiler-specific language extensions.
5. Build `geometry` as a library from `src/geometry.cpp`.
6. Publish `include/` as the library's public include directory using target-based CMake.
7. Build `geometry_demo` from `app/main.cpp` and link it to `geometry`.
8. Enable CTest and add `geometry_tests` from `tests/test_geometry.cpp`.
9. Register the test with `add_test`.

## Part 2 — Documentation
Complete `README.md`:
- project purpose;
- prerequisites;
- configure/build commands;
- how to run the demo;
- how to run tests;
- a short explanation of the directory layout.

## Part 3 — Git hygiene
Create `.gitignore` that excludes build directories and common IDE/editor files.
Do not commit generated binaries or the `build/` directory.

## Part 4 — Extend the code
Add a function `double rectangle_area(double width, double height)`:
- declare it in `include/geometry/geometry.hpp`;
- implement it in `src/geometry.cpp`;
- add at least two tests, including a zero-dimension case;
- update the README with the new functionality.

## Part 5 — Git workflow
1. Create a GitHub repository from your fork (or fork the teacher repository).
2. Create a branch named `feature/rectangle-area`.
3. Commit in small logical steps with meaningful messages.
4. Push the branch.
5. Open a Pull Request against the teacher repository.
6. In the PR description, list completed tasks and paste the test result.

## Build commands (after writing CMakeLists.txt)
```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/geometry_demo
```

On Windows, the executable may be `build/Debug/geometry_demo.exe` depending on the generator.

## Submission checklist
- [ ] `CMakeLists.txt` builds the library, demo and tests.
- [ ] `README.md` is complete and commands are correct.
- [ ] `.gitignore` excludes generated files.
- [ ] `rectangle_area` is implemented.
- [ ] Tests pass.
- [ ] Pull Request is opened.
