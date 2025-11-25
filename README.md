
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
 <img width="365" height="283" alt="Screenshot 2025-11-25 114300" src="https://github.com/user-attachments/assets/1a3de78f-c3be-49f6-bb7e-62a7e2398bef" />





 
2. Add Diagnosis
 <img width="371" height="651" alt="Screenshot 2025-11-25 114327" src="https://github.com/user-attachments/assets/254bc977-b000-4410-93cd-c9e7b9858315" />



 

  
 
3. Search Diagnosis
 <img width="396" height="331" alt="Screenshot 2025-11-25 114417" src="https://github.com/user-attachments/assets/03480b5a-7014-4538-a0dd-c3712201f0f7" />



 

4. Exit
    <img width="442" height="152" alt="Screenshot 2025-11-25 114430" src="https://github.com/user-attachments/assets/55ac4e76-b314-459e-a504-d5f4585d1142" />


==============================================================
                END OF README (CODE VERSION)
==============================================================
*/
