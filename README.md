# College-Attendance-Calculator
I built this simple C program to solve a common problem we face in college-keeping track of the 75% attendance rule. Instead of calculating manually every time, this program tells you whether you are safe or in shortage.
## What it does
- Calculates your current attendance percentage.
- If your attendance is below 75%, it calculates how many continuous classes you need to attend to reach 75%.
- If your attendance is 75% or above, it tells you how many classes you can safely miss.
- Checks for wrong inputs (for example, if attended classes are entered more than total classes).
  ## Example Output
  **When attendance is low:**

  - Total classes held: 20
  - Enter classes attended: 12

  - Your current attendance is:60.00%
  - Status: Shortage! Your attendance is below 75%.
  - You need to attend 12 more classes continuously to reach 75%;

   **When attendance is safe:**
  
   - Total classes held: 20
   - Total classes attended: 19

    - Your current attendance is: 95.00%
    - Status: Safe! Your attendance is above 75%.
    - You can safely miss the next 5 classes.
  ## What I learned while making this-
  - Using if-else conditions for different attendance cases.
  - Using while loops to calculate future classes automatically.
  - Working with float variables to get exact percentages.


  ## Made by Krishna (BCA 1st Year)...

