#  Peshawar Grocery Shop — Console POS & Billing System

A lightweight, interactive C++ console application simulating a retail Point-of-Sale (POS) checkout experience. Users can browse available store inventory, manage a shopping cart (add or remove items), and generate a formatted, timestamped receipt.

---

##  Features

* **Interactive Store Menu:** Displays a structured list of available grocery items alongside their unit prices.
* **Dynamic Cart Management:** 
  * Add up to 50 items to the shopping cart in a single session.
  * Review selected items before checkout.
  * Modify the cart on the fly by adding extra items or removing existing ones.
* **Input Validation:** Handles invalid menu numbers and unexpected character inputs gracefully to prevent runtime crashes.
* **Automated Receipt Generation:** Calculates the final bill and prints a clean receipt complete with store policies and the exact system date and time (`DD/MM/YYYY` and `HH:MM`).

---

##  Tech Stack

* **Language:** C++
* **Standard Libraries:** `<iostream>`, `<iomanip>`, `<string>`, `<ctime>`

---

##  Getting Started

### Prerequisites
* A C++ compiler (such as **MSVC / Visual Studio**, **GCC/G++**, or **Clang**).
* *Note: This project uses `localtime_s` for thread-safe time formatting, which is natively supported on Windows (MSVC) and C11-compliant compilers.*

### Compilation & Execution

1. **Clone the repository:**
   ```bash
   git clone https://github.com
   cd cpp-grocery-billing-system
   ```

2. **Compile and run the code:**
   * **Using Visual Studio (Recommended on Windows):** Open `Grocery_Shop_Program.cpp` in Visual Studio and press `Ctrl + F5` to build and run.
   * **Using G++ (MinGW on Windows):**
     ```bash
     g++ Grocery_Shop_Program.cpp -o grocery_pos.exe
     ./grocery_pos.exe
     ```

---

##  Sample Workflow

1. **Welcome Prompt:** Choose `Y` to start shopping or `N` to exit.
2. **Item Selection:** Enter item numbers (`1–10`) corresponding to the displayed price list.
3. **Cart Review:** View your current cart and choose whether to:
   * `1` — Add more items
   * `2` — Remove an item
   * `N` — Proceed to billing
4. **Checkout:** Receive an itemized receipt showing the total amount due, return policy notice, and current date/time.

---

##  Future Improvements

* Add support for item quantities (e.g., buying `3x Bread` in a single entry) rather than selecting items individually.
* Implement file handling (`<fstream>`) to save generated receipts as `.txt` files or load inventory dynamically.
* Add tax/discount calculation options at checkout.
