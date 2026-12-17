# CPP-Programming

## Overview
A topic-wise collection of **60 standalone C++ programs** covering C++ fundamentals, namespaces, enumerations, dynamic memory (`new[]` / `delete[]`), classes and objects, `static` members, `this` pointer, constructors and destructors, inheritance (single, multi-level, multiple), runtime polymorphism (`virtual` functions and vtable behavior), abstraction (pure virtual functions), encapsulation and access specifiers, and friend operator overloading, organized across the 13-module C++ curriculum structure.

## Repository Structure
```text
CPP-Programming/
├── 01-Basic-Programs/
├── 02-Classes-and-Objects/
├── 03-Constructors-and-Destructors/
├── 04-Inheritance/
├── 05-Polymorphism/
├── 06-Abstraction/
├── 07-Encapsulation/
├── 08-Operator-Overloading/
├── 09-Function-Overloading/         (.gitkeep)
├── 10-Templates/                    (.gitkeep)
├── 11-Exception-Handling/           (.gitkeep)
├── 12-STL/                          (.gitkeep)
├── 13-File-Handling/                (.gitkeep)
├── .gitignore
└── README.md
```

### Topics Covered
| Module | Programs | Focus Areas |
| :--- | :---: | :--- |
| `01-Basic-Programs/` | 18 | Console I/O, procedural vs. struct data, `std` and custom namespaces, `enum` (`switch-case`), static & dynamic (`new[]`/`delete[]`) arrays |
| `02-Classes-and-Objects/` | 11 | Class sizing, object member access, `static` data/methods, `Arithmetic` OOP progression, `this` pointer, dynamic array class methods |
| `03-Constructors-and-Destructors/` | 7 | Default, parameterized, and copy constructors, destructor call order, stack vs. heap (`new`/`delete`) RAII resource cleanup |
| `04-Inheritance/` | 6 | Single-level, multi-level (`Base -> Derived -> DerivedX`), and multiple inheritance (`BaseA`, `BaseB`) sizing and lifecycle order |
| `05-Polymorphism/` | 6 | Upcasting, early (static) vs. late (`virtual` dynamic) binding, `vptr` memory overhead, intentional `Base*` slice/dispatch error demo |
| `06-Abstraction/` | 2 | Pure virtual functions (`= 0`), abstract classes, concrete subclass overriding, and intentional abstract instantiation error demo |
| `07-Encapsulation/` | 8 | Default `private` visibility, `#pragma pack(1)` alignment (`12` → `9` bytes), `public:`/`private:` access control, encapsulated `Number` class |
| `08-Operator-Overloading/` | 2 | Binary `+` and `-` overloading via `friend` functions alongside intentional missing-operator error demo |
| `09-Function-Overloading/`–`13-File-Handling/` | — | Curriculum placeholders (`.gitkeep`) |

## Highlights
- **PascalCase Naming Convention**: Every `.cpp` source file uses descriptive PascalCase naming reflecting its exact behavior.
- **Standardized File Header Blocks**: Each file opens with a structured comment block documenting file name, description, author, input, expected output, algorithm, complexity, and assumptions.
- **Memory Layout & Vtable Inspection**: Compares natural padding vs. `#pragma pack(1)` (`12` vs. `9` bytes), `static` member exclusion from `sizeof`, and 64-bit `vptr` overhead (`8` → `16` bytes on `Base`).
- **Intentional Compile-Time Error Examples**: Includes 5 focused negative examples (`UpcastDerivedMethodError.cpp`, `AbstractClassInstantiationError.cpp`, `PrivateMemberAccessError.cpp`, `PrivateAccessSpecifierError.cpp`, and `OperatorOverloadingMissingError.cpp`) to illustrate C++ static typing, abstraction, encapsulation, and operator rules.

## Technologies & Prerequisites
- **Compiler**: GCC `g++` (verified with `g++ 16.2.1`) or Clang (`clang++`)
- **Standard Library**: C++ Standard I/O Streams (`<iostream>`)

## Usage

### Clone
```bash
git clone https://github.com/pranavd0/CPP-Programming.git
cd CPP-Programming
```

### Compile and Run Any Standalone Program
```bash
g++ 01-Basic-Programs/HelloWorld.cpp -o hello
./hello

g++ 05-Polymorphism/VirtualDispatchBehavior.cpp -o virtual_dispatch
./virtual_dispatch
```

## Sample Outputs

**`01-Basic-Programs/HelloWorld.cpp`**
```text
Jay Ganesh...
```

**`02-Classes-and-Objects/OopArithmeticOperations.cpp`**
```text
addition is:31
subtraction is:11
```

**`04-Inheritance/MultipleInheritanceMethodCalls.cpp`**
```text
inside BaseB constructor
inside BaseA constructor
inside Derived constructor
inside BaseA fun
inside BaseB gun
inside Derived sun
inside Derived destructor
inside BaseA destructor
inside BaseB destructor
```

**`05-Polymorphism/VirtualDispatchBehavior.cpp`**
```text
base fun
base gun
Derived sun
base run
```

**`06-Abstraction/PureVirtualAbstractClass.cpp`**
```text
sizeof base class is:16
sizeof Derived class is:20
Addition is:21
Subtraction is:1
Multiplication is:110
```

**`07-Encapsulation/DefaultPrivateClassSize.cpp` vs `07-Encapsulation/PackedPrivateClassSize.cpp`**
```text
DefaultPrivateClassSize.cpp output: 12
PackedPrivateClassSize.cpp output:  9
```

**`08-Operator-Overloading/FriendBinaryOperatorOverloading.cpp`**
```text
21
41
-1
-1
```

## Key Concepts Covered
- **Namespaces, Enums & Dynamic Memory**: Qualified `std::` vs. `using namespace`, collision resolution across custom namespaces, `enum` switch branching, and heap allocation (`new[]` / `delete[]`).
- **Classes, `static`, `this` & RAII**: Per-object vs. class-shared (`static`) storage, implicit `this` pointer, default/parameterized/copy constructors, and heap destructor invocation via `delete`.
- **Inheritance & Polymorphism**: Single, multi-level, and multiple base construction/destruction order, upcasting, `virtual` dynamic dispatch (`vptr`/`vtable`), and pure virtual abstract interfaces (`= 0`).
- **Encapsulation & Operator Overloading**: Default `private` access, structure packing (`#pragma pack(1)`), data hiding (`private` fields + `public` methods), and `friend` binary operator overloading (`+`, `-`).

## Verification & Notes
- **Compilation & Execution Check (`g++ 16.2.1`)**: Out of 60 `.cpp` files, **55 compilable programs** built and executed cleanly with exit status `0`; the **5 intentional negative examples** (`UpcastDerivedMethodError.cpp`, `AbstractClassInstantiationError.cpp`, `PrivateMemberAccessError.cpp`, `PrivateAccessSpecifierError.cpp`, and `OperatorOverloadingMissingError.cpp`) failed compilation with their expected diagnostics.
- **Compiler Warning Notes**: Under `-Wall -Wextra`, `01-Basic-Programs/DynamicArraySingleDeleteDemo.cpp` triggers `-Wmismatched-new-delete` as an intentional educational contrast to `delete [] ptr;` in `DynamicArrayAllocationDeallocation.cpp`, and a few demonstration files emit `-Wunused-*` or `-Wswitch` notices while preserving classroom code.
- **64-bit `sizeof` Note**: In `05-Polymorphism/VirtualFunctionDynamicBinding.cpp`, inline comments reference 32-bit `Derived` sizing (`24`), while 64-bit execution under `#pragma pack(1)` outputs `16` (`Base`: 8-byte `vptr` + 8 bytes) and `20` (`Derived`: 16 + 4 bytes).
- **Placeholders**: `09-Function-Overloading/`, `10-Templates/`, `11-Exception-Handling/`, `12-STL/`, and `13-File-Handling/` contain `.gitkeep` placeholders awaiting future coursework.

## Author
- **Name**: Pranav Dhawale
- **GitHub**: [pranavd0](https://github.com/pranavd0)
- **Email**: pranavdhawale2609@gmail.com

## Acknowledgements
- Guidance and classroom foundation from **Marvellous Infosystems** (Piyush Khairnar).
