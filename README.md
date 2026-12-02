# How to use
### Generate New Day
```bash
./init_day.sh <day_number>
```
You might have to give execute permissions to the script using `chmod +x init_day.sh`

### Solve the problems
Write the implementations of the parts in the respective `solve_part1()` and `solve_part2()` functions

## Project structure
Input files go in `inputs/day{n}.txt` and `inputs/day{n}test.txt`

Problem solution files are to be written in `problems/day{n}/main.cpp`

Example structure
```
adventofcode2025/
├── init_day.sh
├── inputs
│   ├── day1test.txt
│   └── day1.txt
├── meson.build
├── problems
│   └── day1
│       ├── main.cpp
│       └── meson.build
├── README.md
├── templates
│   └── main_template.cpp
└── utils
    ├── input_parser.cpp
    ├── input_parser.h
    └── meson.build

6 directories, 11 files
```

## Running the code
Setup the build files
```bash
meson setup builddir
meson compile -C builddir
```

To run with test data
```bash
builddir/problems/day{n}/day{n} --test
```
To run with problem data
```bash
builddir/problems/day{n}/day{n}
```
