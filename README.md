# Smart Campus Resource Monitoring and Optimization System

A C Programming mini-project prototype for recording campus electricity and water readings, comparing readings with configured thresholds, tracking maintenance requests, and displaying a summary.

## Project files

- `main.c` – complete menu-driven C source code.
- `Project_Report.pdf` – the 15-page mini-project report.
- `C_Program_Guide.pdf` – a readable PDF copy of the C source program.
- `.gitignore` – ignores common compiled program files.

## Features

1. Add electricity or water readings.
2. Compare a reading with its entered threshold.
3. Mark a reading as `Normal` or `Review Required`.
4. Create and display maintenance requests.
5. Display a summary of readings and requests.

## Requirements

- A C compiler, such as GCC.
- Windows, Linux, or macOS terminal/command prompt.

## Compile and run

### Windows (with GCC installed)

```bash
gcc main.c -o smart_campus.exe
smart_campus.exe
```

### Linux or macOS

```bash
gcc main.c -o smart_campus
./smart_campus
```

## Important limitations

This is an academic prototype. Readings and maintenance requests are stored in program memory only and are cleared when the program exits. It does not connect to real IoT sensors, a database, or campus equipment. A `Review Required` result is only a flag for human verification; it does not prove wastage or equipment failure.

## Project team

- Varsha S
- Janani R
- Elakkia S

## Course

C Programming – KPR Institute of Engineering and Technology
Academic Year: 2026–2027
