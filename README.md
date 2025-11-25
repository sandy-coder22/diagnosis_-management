/*
==============================================================
                Diagnosis Management System (C Project)
==============================================================

📄 Abstract
-----------
The Diagnosis Management System is a terminal-based C application 
designed to manage patient diagnosis records efficiently. It supports 
adding diagnosis records, searching by ID, updating medical details, 
and deleting records. All records are stored persistently in a binary 
file (diagnosis.dat).

This project demonstrates the use of structures, file handling, 
arrays, loops, and menu-driven flow. It is suitable for beginners 
and small clinic setups.

--------------------------------------------------------------
🚨 Features of the Program
--------------------------------------------------------------
✔ Add New Diagnosis Records:
   - Diagnosis ID
   - Patient Name
   - Age
   - Symptoms
   - Diagnosis / Disease
   - Prescribed Medicine
   - Doctor Name
   - Status (Under Treatment / Recovered / Critical)

✔ Other Features:
   - View all diagnosis records (table format)
   - Search diagnosis by ID
   - Update diagnosis details
   - Delete diagnosis records
   - Persistent binary storage (diagnosis.dat)
   - Auto-creates data file if missing
   - Terminal-based (CLI)
   - Clean, beginner-friendly code

--------------------------------------------------------------
🖥 Technical Requirements
--------------------------------------------------------------
1. System Requirements:
   - Windows / Linux / macOS
   - Terminal / Command-line

2. Software Requirements:
   - GCC / Clang / MinGW / MSVC
   - Any text editor (VS Code, Dev-C++, Code::Blocks, Vim, etc.)

3. Programming Requirements:
   - Language: C
   - C Standard: C89 / C99 / C11
   - Required Headers:
       #include <stdio.h>
       #include <stdlib.h>
       #include <string.h>

4. File Handling:
   - Uses binary file: diagnosis.dat
   - Requires read/write permission
   - File is auto-created if missing

5. Compilation:
   gcc diagnosis.c -o diagnosis -Wall

--------------------------------------------------------------
⚙️ Functional Requirements
--------------------------------------------------------------
1. User Interface:
   - Menu-driven
   - Input validation
   - Clear console prompts

2. Diagnosis Record Operations:
   🩺 Add Diagnosis
   🔍 Search Diagnosis (by ID)
   📋 View All Records
   ✏ Update Diagnosis (symptoms, medicine, status)
   ❌ Delete Diagnosis Record

--------------------------------------------------------------
🗂 Data Management
--------------------------------------------------------------
- Persistent data storage in diagnosis.dat.
- Handles empty or missing files gracefully.
- Works across multiple program sessions.

--------------------------------------------------------------
🔁 Program Flow
--------------------------------------------------------------
- Menu loop runs until the user selects Exit.
- Displays confirmation messages and error handling.

--------------------------------------------------------------
▶ How to Run the Program
--------------------------------------------------------------
1. Compile:
   Linux/macOS :
       gcc diagnosis.c -o diagnosis
   Windows (MinGW) :
       gcc diagnosis.c -o diagnosis.exe

2. Run:
   Linux/macOS :
       ./diagnosis
   Windows :
       diagnosis.exe

3. Data File:
   - diagnosis.dat is auto-created.
   - Stores all patient diagnosis records.

--------------------------------------------------------------
🖼 Screenshots (Replace With Real Images)
--------------------------------------------------------------
1. Main Menu
2. Add Diagnosis
3. View Diagnosis
4. Search Diagnosis
5. Update Diagnosis
6. Delete Diagnosis
7. Exit

==============================================================
                END OF README (CODE VERSION)
==============================================================
*/
