# 😎IntroOfArnabPal

A modular, console-based interactive introduction application built completely in C++. This project demonstrates foundational object-oriented programming concepts, clean state management, cross-platform terminal utility handling, and structured user experience design.

## 🚀 Features

- **Interactive Console Menu:** Fully structured user navigation with custom input loops.
- **Cross-Platform Clear Screen:** Implements preprocessor directives (`#ifdef _WIN32`) to natively clear the console window on both Windows (`cls`) and Linux/macOS (`clear`).
- **Paced UX Design:** Utilizes `std::this_thread` and `std::chrono` for controlled text pacing and menu transitions.
- **Robust Input Control:** Utilizes explicit void casting on stream inputs to optimize memory handling and prevent compiler warnings.

## 🛠️ Tech Stack & Concepts Used

- **Language:** C++ (Strongly typed, compiled)
- **Architecture:** Modular Header/Source split (`Menu.h`/`Menu.cpp`, `tprt.h`/`tprt.cpp`)
- **Key Headers:** `<iostream>`, `<chrono>`, `<thread>`, `<vector>`, `<conio.h>`
- **Compilation Environment:** Microsoft Visual Studio (x64 Build Tools)


## 💻 Code Highlight: Cross-Platform Console Utility

This snippet demonstrates the use of macro-preprocessors to dynamically detect the host operating system at compile-time and deploy the correct system-level interface command:

```cpp
void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}
```
## 🔧 How to Run Locally
1. Clone the repository:
    ```bash
    git clone https://github.com/arnabp-x64/IntroOfArnabPal.git
    ```
2. Open the solution file `IntroOfArnabPal.slnx `or `IntroOfArnabPal.sln` inside Visual Studio.
3. Set your build configuration to **Debug/x64** or **Release/x64**.
4. Press `F5` or click Local Windows Debugger to compile and launch the application.

---
>Developed as part of a continuous self-taught journey into computer science and low-level software engineering.


