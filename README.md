# 🚗 Car Rental Agency Management System

A simple yet functional console-based car rental agency management system written in C++. This project demonstrates basic file I/O operations, data structures, and menu-driven programming.

## 📋 Features

- **Car Management**
  - Add new cars with details (model, color, plate, owner ID)
  - Delete existing cars
  - View all registered cars
  - Edit car information
  
- **Owner Management**
  - Add new owners (first name, last name, national ID)
  - View all registered owners
  - Edit owner information

- **Data Persistence**
  - All data is automatically saved to text files
  - Data is loaded on program startup
  - No data loss between sessions

- **User-Friendly Interface**
  - Clean, organized menu system
  - Clear screen functionality for better UX
  - Input validation
  - Informative success/error messages

## 🛠️ Prerequisites

- C++ compiler (GCC, Clang, or MSVC)
- C++11 or higher

## 📥 Installation

1. Clone the repository:
```bash
git clone https://github.com/do11ir/car-rental-system.git
cd car-rental-system
```

2. Compile the program:

**On Linux/Mac:**
```bash
g++ -std=c++11 main.cpp -o rental
```

**On Windows:**
```bash
g++ -std=c++11 main.cpp -o rental.exe
```

3. Run the program:

**On Linux/Mac:**
```bash
./rental
```

**On Windows:**
```bash
rental.exe
```

## 🎮 Usage

When you run the program, you'll see a menu with the following options:

```
==============================
   Car Rental Agency
==============================
1. Add Car
2. Delete Car
3. View Car List
4. Edit Car
5. Add Owner
6. View Owner List
7. Edit Owner
0. Exit
==============================
```

### Example Workflow

1. **Add an Owner First:**
   - Choose option `5`
   - Enter owner details (first name, last name, national ID)
   - Note the assigned owner ID

2. **Add a Car:**
   - Choose option `1`
   - Enter car details (model, color, plate number)
   - Use the owner ID from step 1

3. **View All Cars:**
   - Choose option `3`
   - See the list of all registered cars

4. **Edit or Delete:**
   - Use options `2` or `4` to manage existing cars
   - Use option `7` to edit owner information

## 📁 Project Structure

```
car-rental-system/
│
├── main.cpp          # Main source code file
├── README.md         # Project documentation
├── .gitignore        # Git ignore file
├── cars.txt          # Auto-generated: Car data storage
└── owners.txt        # Auto-generated: Owner data storage
```

## 💾 Data Storage

The program creates two text files automatically:

- **cars.txt**: Stores car information (ID, model, color, plate, owner ID)
- **owners.txt**: Stores owner information (ID, first name, last name, national ID)

These files are created in the same directory as the executable.

## 🔧 Technical Details

- **Language**: C++
- **Standard**: C++11
- **Data Structures**: Vectors, Structs
- **File Handling**: Text file I/O with `fstream`
- **Platform Support**: Cross-platform (Windows, Linux, macOS)

## 🤝 Contributing

Contributions are welcome! Here's how you can help:

1. Fork the repository
2. Create a new branch (`git checkout -b feature/improvement`)
3. Make your changes
4. Commit your changes (`git commit -am 'Add new feature'`)
5. Push to the branch (`git push origin feature/improvement`)
6. Create a Pull Request

### Ideas for Contribution

- Add search functionality
- Implement rental transaction management
- Add date/time tracking for rentals
- Create a GUI version
- Add database support
- Improve input validation
- Add unit tests

## 📝 License

This project is licensed under the MIT License - see below:

```
MIT License

Copyright (c) 2026

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

## 👤 Author

**do11ir**
- GitHub: [@do11ir](https://github.com/do11ir)

## ⭐ Show Your Support

If you found this project helpful, please give it a ⭐ on GitHub!

## 📧 Contact

For questions or suggestions, please open an issue on GitHub.

---

**Note**: This is an educational project designed to demonstrate basic C++ programming concepts. It's perfect for learning file handling, data structures, and menu-driven programs.