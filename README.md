# clsDate Library — C++

A C++ library designed to simplify **date handling, validation, and formatting** in console applications.
This project is part of my personal learning journey in C++, focused on building reusable and modular tools.

> ⚡ This project is part of my ongoing journey to learn C++ and improve my software design skills through hands-on implementation.

---

## ✨ Features

* Validate user-entered dates
* Format dates in multiple styles
* Compare dates
* Calculate differences between dates
* Easy-to-use API for console applications
* Modular and reusable design

---

## 📦 Project Structure

```
clsDateLib/
│
├── clsDate.h          # Library declarations
├── clsDate.cpp        # Implementation
└── example.cpp        # Demonstration of usage
```

### Components Overview

* **clsDate** → Core class for date operations and validation
* **example.cpp** → Demonstrates how to use the library for input, validation, and formatting

---

## 🚀 Getting Started

### 1️⃣ Clone the repository

```bash
git clone https://github.com/your-username/clsDateLib.git
```

### 2️⃣ Include the library

```cpp
#include "clsDate.h"
```

### 3️⃣ Compile

```bash
g++ example.cpp clsDate.cpp -o app
```

---

## 🧠 Example Usage

```cpp
#include "clsDate.h"
#include <iostream>
using namespace std;

int main() {
    clsDate birthDate = clsDate::ReadDate("Enter your birth date (YYYY-MM-DD): ");
    cout << "You entered a valid date: " << birthDate.ToString() << endl;

    clsDate today;
    today.SetToToday();
    cout << "Today's date: " << today.ToString() << endl;

    int daysDiff = birthDate.DaysBetween(today);
    cout << "Days between your birth date and today: " << daysDiff << endl;

    return 0;
}
```

---

## ✅ Capabilities

* Input validation for year, month, and day
* Leap year handling
* Date comparison (`before`, `after`, `equal`)
* Date arithmetic (difference in days, adding/subtracting days)
* Formatting dates in human-readable form

---

## 🎯 Learning Purpose

This project is part of my **personal learning journey in C++**, focusing on:

* Strengthening object-oriented programming skills
* Practicing modular design
* Implementing reusable utility libraries
* Applying problem-solving in real-world scenarios

---

## 🔧 Requirements

* C++11 or later
* Any modern compiler (GCC, Clang, MSVC)

---

## 🤝 Contributing

Contributions are welcome!

1. Fork the repository
2. Create a feature branch
3. Commit your changes
4. Submit a pull request

---

## 📄 License

This project is open-source under the MIT License.

---

## 💡 Author

Built as part of my personal learning journey to master C++ through practical projects and reusable system design.

---

⭐ If you found this library useful, consider starring the repo!
