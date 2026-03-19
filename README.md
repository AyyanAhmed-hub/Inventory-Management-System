# Inventory Management System

This is an Inventory Management System written in C++. It allows users to manage inventory through a simple command-line interface.

## Features
- **Secure Login System**: Basic authentication to access the system.
- **Add Items**: Add new inventory items (ID, Name, Price, Quantity).
- **View Products**: Display all currently available products.
- **Update Items**: Modify the details (name, price, stock) of an existing item.
- **Remove Items**: Delete items from the inventory.
- **Search Product**: Find a specific product by its ID.
- **Generate Reports**: Display reports on the console and export them to a file (`Report.txt`).

## Project Structure
- `src/` - Contains the C++ source code (`PF_project.cpp`).
- `docs/` - Contains the project report documentation.

## How to Compile and Run
1. Open a terminal and navigate to the `src` directory:
   ```bash
   cd src
   ```
2. Compile the code using a C++ compiler like `g++`:
   ```bash
   g++ PF_project.cpp -o InventorySystem
   ```
3. Run the compiled executable:
   - On Windows:
     ```cmd
     InventorySystem.exe
     ```
   - On macOS/Linux:
     ```bash
     ./InventorySystem
     ```
