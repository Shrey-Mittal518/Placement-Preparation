# Placement Preparation

Practice programs and examples created while preparing for software engineering placements. The repository currently covers C++ fundamentals, basic Python, and introductory HTML.

## Repository Structure

```text
Placement-Preparation/
├── DSA/
│   ├── C++/
│   │   ├── Day-1.cpp
│   │   ├── arithmetic.cpp
│   │   ├── arrays.cpp
│   │   ├── conditional.cpp
│   │   ├── functions.cpp
│   │   ├── loop.cpp
│   │   ├── prime.cpp
│   │   ├── q2.cpp
│   │   └── string.cpp
│   └── Python/
│       └── basic.py
└── Development/
    └── Web_Development/
        └── HTML/
            ├── index.html
            ├── links.html
            ├── me.html
            └── shrey.jpeg
```

## Practice Topics

- C++ arithmetic operations and conditional statements
- Loops and functions
- Arrays and string manipulation
- Prime number checks
- Python input, conditions, and maximum value calculation
- Basic HTML structure, lists, links, and images

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Shrey-Mittal518/Placement-Preparation.git
cd Placement-Preparation
```

### Run C++ programs

Use `g++` to compile a C++ file:

```bash
g++ DSA/C++/arithmetic.cpp -o arithmetic
./arithmetic
```

On Windows:

```powershell
g++ DSA/C++/arithmetic.cpp -o arithmetic.exe
.\arithmetic.exe
```

Replace `arithmetic.cpp` with another file in `DSA/C++` to run a different example.

### Run the Python example

Requires Python 3:

```bash
python3 DSA/Python/basic.py
```

### Open the HTML examples

Open either file in a browser:

- `Development/Web_Development/HTML/index.html`
- `Development/Web_Development/HTML/me.html`
- `Development/Web_Development/HTML/links.html`

You can also serve the folder locally:

```bash
python3 -m http.server 8000
```

Then visit `http://localhost:8000/Development/Web_Development/HTML/`.
