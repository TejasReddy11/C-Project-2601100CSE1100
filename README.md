
# C-Project-2601100CSE1100


What the project does: 

The Daily Expense Categorizer & Budget Guard is a C programming project used to record and manage daily expenses. 
You can: 
1.Set budgets for Food, Transport, Study and Personal, and add new categories 
2.Record expenses with a title, category, amount and day (1-31) 
3.View all recorded expenses 
4.See the amount spent and remaining in each category, with a warning. 





How to compile and run the program 

Open Visual Studio Code. 
Create a new file. 
Save it as expense_manager.c. 
Copy and paste the C program into the file. 
In Visual Studio Code, select: 
Terminal → New Terminal 
Compile the program  : gcc expense_manager.c  
Run the program: .\a.exe 
Follow the menu displayed on the screen and enter your choices to manage expenses. 




Sample input and output: 

Enter budget for Food: 3000 
Enter budget for Transport: 1000 
Enter budget for Study: 1500 
Enter budget for Personal: 2000 

===== DAILY EXPENSE MANAGER ===== 
1. Add Expense 
2. Display Expenses 
3. Check Budget 
4. Exit 

Enter your choice: 1 
Enter expense title: Books 
Enter category (Food/Transport/Study/Personal): Study 
Enter amount: 1300 
Enter day (1-31): 5 

Expense added successfully! 
WARNING: You are approaching your budget! 

===== DAILY EXPENSE MANAGER ===== 
1. Add Expense 
2. Display Expenses 
3. Check Budget 
4. Exit 

Enter your choice: 2 

===== EXPENSE DETAILS ===== 

Expense 1 
Title: Books 
Category: Study 
Amount: 1300.00 
Day: 5 

===== DAILY EXPENSE MANAGER ===== 
1. Add Expense 
2. Display Expenses 
3. Check Budget 
4. Exit 

Enter your choice: 3 

===== BUDGET SUMMARY ===== 

Category: Food 
Budget Limit: 3000.00 
Total Spent: 0.00 
Remaining Budget: 3000.00 
Status: Within Budget. 

Category: Transport 
Budget Limit: 1000.00 
Total Spent: 0.00 
Remaining Budget: 1000.00 
Status: Within Budget. 

Category: Study 
Budget Limit: 1500.00 
Total Spent: 1300.00 
Remaining Budget: 200.00 
Status: Approaching Budget! 

Category: Personal 
Budget Limit: 2000.00 
Total Spent: 0.00 
Remaining Budget: 2000.00 
Status: Within Budget. 

===== DAILY EXPENSE MANAGER ===== 
1. Add Expense 
2. Display Expenses 
3. Check Budget 
4. Exit 


Enter your choice: 4 
Thank you for using Expense Manager! 




