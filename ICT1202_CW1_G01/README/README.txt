README — ICT 1202 Coursework One
Group Number      : G01
Case and Version  : Case 1, Version A (Boda-boda Fare Calculator)
Client            : Okello (Stage Chairperson)
GitHub Repository : 
Final Commit ID   : 

GROUP MEMBERS & ROLES
- Group Leader / Repo Manager : KIKOMEKO JUNIOR JUMA | VU-BSF-2607-4353-DAY
- Problem Analyst             : ASIIMWE EDMOND | VU-BCD-2607-4907-DAY
- Pseudocode Writer  1         : SEMBATYA IBRAHIM KIGONGO | VU-BSF-2607-0057-DAY
- Pseudocode Writer 2

- Flowchart Designer 1         : NABAGALA LYNETTE | VU-BCS-2607-3297-DAY
- Coder 1                     : NANYONJO PRISCLLIAH | VU-BCS-2607-1673-DAY
- Coder 2                     : KIKOMEKO JUNIOR JUMA | VU-BSF-2607-4353-DAY
- Flowchart Designer 2                    : | 
- Tester & Documenter         : <Name> | <Reg No.>
1. PROBLEM SUMMARY 
Calculates the total fare in whole Uganda shillings (UGX) for a
boda-boda trip based on distance bands and an optional night
surcharge (9:00 pm to 5:59 am).
Inputs (in order):
  1. Distance (km)                    : whole number, 1 to 50
  2. Hour of the trip (24-hour clock) : whole number, 0 to 23

Rates and Limits (stored as named constants):
  - Short band (1 to 5 km)            : UGX 3,000
  - Medium band (6 to 15 km)          : UGX 6,000
  - Long band (16 to 50 km)           : UGX 10,000
  - Night surcharge (hours 21-23, 0-5): UGX 1,000

Invalid input (non-numeric or out of range) is rejected with an
error message naming the invalid input, and no fare slip is printed.

CLIENT EXTENSIONS ADDED
1. Heavy Luggage Fee (UGX 1,000 flat fee when passenger carries heavy cargo).
2. Return / Round-Trip Discount (10% discount on the trip subtotal).

OWN EXTENSIONS
 - Receipt Reference Number: Prints a formatted trip reference

    (NLM-G01-<distance><hour>, e.g. NLM-G01-1621) on every valid

    fare slip so the stage chairperson can log and verify trips.

  - Tariff & Band Label Summary: Displays the active distance band

    (Short 1-5 km, Medium 6-15 km, or Long 16-50 km) and tariff

    period (Day Tariff 06:00-20:59 or Night Tariff 21:00-05:59) on

    the slip for passenger clarity.
HOW TO COMPILE AND RUN (GCC)
1. Compile:
   gcc coursework.c -o coursework.exe
2. Run:
   .\coursework.exe      (Windows)

