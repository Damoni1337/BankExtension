# Bank Management & Transaction System (C++)

A **modular and menu-driven Bank Management System** written in C++.  
This project allows users to manage clients, perform transactions, and view transaction history using a clean console interface.  
The system is designed using a multi-file architecture with separated modules for scalability and maintainability.

---

## ✅ Features

### **Main Menu Options**
- **Show Client List** – View all registered clients  
- **Add New Client** – Create a new client record  
- **Delete Client** – Remove a client by account number  
- **Update Client Info** – Edit existing client information  
- **Find Client** – Search for a specific client  
- **Transactions Menu** – Access transaction options (totalbalances, deposit, withdraw)  
- **Exit** – Close the program  

### **Transaction Menu Options**
- **Deposit** – Add funds to a client account  
- **Withdraw** – Remove funds from a client account  
- **Total Balance** – Total balances of all client
- **Return to Main Menu** – Go back to the main menu  

---

## 🧩 Program Flow

The program consists of two main loops:

1. **Main Menu Loop**:
   - Displays the main menu
   - Reads user input
   - Executes the selected client management operation
   - If the transaction option is selected, it calls the transaction menu loop  

2. **Transaction Menu Loop**:
   - Displays transaction options
   - Reads user input
   - Executes the chosen transaction operation
   - Returns to the main menu when finished  

The program uses multiple modular components for separation of concerns:
- `FstreamFunction` → Handles file I/O for clients and transactions  
- `SetFunctions` → CRUD operations for clients  
- `Screen` → UI display for menus and messages  
- `UserInput` → Validates and reads user input  
- `ClientFunction` → Manages client-specific operations  
- `Transaction` → Handles deposits, withdrawals, and transfers  
- `Menu` → Menu interfaces and navigation  
- `Enums` → Enums for menu and transaction options  
- `ListMenuOrder` & `ListTransactionMenuOrder` → Organize menu actions  

---

## 📁 Project Structure

```
/src
│── main.cpp
│── FstreamFunction/...
│── UserInput/...
│── ClientFunction/...
│── ShowOnScreen/...
│── SetFunction/...
│── TransactionFunction/...
│── Const&Struct/Enums/...
│── ClientFunction/ClientMenu/...
│── ClientFunction/ClientListOrder/...
```

---

## 🛠 Technologies Used

- **C++**
- **File Handling (fstream)**
- **Vectors & Structs**
- **Enums for menu and transaction options**
- **Modular multi-file architecture**
- **Console UI with system() functions**

Libraries used:
- `<iostream>`
- `<fstream>`
- `<vector>`
- `<string>`
- `<iomanip>`
- `<limits>`

---

## 🚀 How to Build & Run

### Compile with all source files (example using g++)
```bash
g++ main.cpp FstreamFunction/*.cpp UserInput/*.cpp ClientFunction/*.cpp ShowOnScreen/*.cpp SetFunction/*.cpp TransactionFunction/*.cpp Const&Struct/Enums/*.cpp -o BankSystem
```

### Run the program
```bash
./BankSystem
```

Ensure all required modules and folders are in the same directory structure.

---

## 📌 Future Enhancements

- Add **user authentication/login system**  
- Store data in **JSON, CSV, or SQLite** instead of plain text  
- Improve UI layout with **colors and better formatting**  
- Add **export/import functionality** for clients and transactions  
- Include **reports and statistics dashboards**  

---

## 👨‍💻 Author

**Damoni1337**  
🎓 Student of Mohammed Abu-Hadhoud’s C++ Course  
💬 Focused on learning algorithms, clean coding, and interactive console projects  
