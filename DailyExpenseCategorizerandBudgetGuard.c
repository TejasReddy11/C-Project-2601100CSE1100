#include <stdio.h>
#include <string.h>

struct Expense
{
    char title[40];
    char category[20];
    float amount;
    int day;
};

struct CategoryBudget
{
    char category[20];
    float budgetLimit;
    float spent;
};

int main()
{
    struct Expense expenses[100];
    struct CategoryBudget budgets[20];

    int expenseCount = 0;
    int categoryCount = 4;
    int choice, i, found, add;
    float amount;
    int day;


    strcpy(budgets[0].category, "Food");
    strcpy(budgets[1].category, "Transport");
    strcpy(budgets[2].category, "Study");
    strcpy(budgets[3].category, "Personal");

    for(i = 0; i < categoryCount; i++)
    {
        budgets[i].spent = 0;

        printf("Enter budget for %s: ",
               budgets[i].category);

        scanf("%f", &budgets[i].budgetLimit);
    }

    do
    {
        printf("\n===== DAILY EXPENSE MANAGER =====\n");
        printf("1. Add Expense\n");
        printf("2. Display Expenses\n");
        printf("3. Check Budget\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(expenseCount >= 100)
                {
                    printf("Expense storage is full!\n");
                    break;
                }

                printf("Enter expense title: ");
                scanf("%39s", expenses[expenseCount].title);

                printf("Enter category (Food/Transport/Study/Personal): ");
                scanf("%19s", expenses[expenseCount].category);

                found = -1;

                for(i = 0; i < categoryCount; i++)
                {
                    if(strcmp(expenses[expenseCount].category,
                              budgets[i].category) == 0)
                    {
                        found = i;
                        break;
                    }
                }

                

                if(found == -1)
                {
                    printf("Unknown category!\n");
                    printf("Do you want to add this category? (1=Yes, 0=No): ");
                    scanf("%d", &add);

                    if(add == 1 && categoryCount < 20)
                    {
                        strcpy(budgets[categoryCount].category,
                               expenses[expenseCount].category);

                        printf("Enter budget for this category: ");
                        scanf("%f", &budgets[categoryCount].budgetLimit);

                        budgets[categoryCount].spent = 0;

                        found = categoryCount;
                        categoryCount++;
                    }
                    else
                    {
                        printf("Please enter a valid category.\n");
                        break;
                    }
                }

                printf("Enter amount: ");
                scanf("%f", &amount);

                if(amount < 0)
                {
                    printf("Negative amount is not allowed!\n");
                    break;
                }

                if(amount == 0)
                {
                    printf("Amount must be greater than zero!\n");
                    break;
                }

                printf("Enter day (1-31): ");
                scanf("%d", &day);

                if(day < 1 || day > 31)
                {
                    printf("Invalid day!\n");
                    break;
                }

                expenses[expenseCount].amount = amount;
                expenses[expenseCount].day = day;

                budgets[found].spent += amount;

                expenseCount++;

                printf("\nExpense added successfully!\n");

                

                if(budgets[found].spent >=
                   budgets[found].budgetLimit)
                {
                    printf("WARNING: Budget exceeded or reached!\n");
                }
                else if(budgets[found].spent >=
                        budgets[found].budgetLimit * 0.8)
                {
                    printf("WARNING: You are approaching your budget!\n");
                }

                break;

            case 2:

                printf("\n===== EXPENSE DETAILS =====\n");

                if(expenseCount == 0)
                {
                    printf("No expenses recorded.\n");
                }

                for(i = 0; i < expenseCount; i++)
                {
                    printf("\nExpense %d\n", i + 1);
                    printf("Title: %s\n", expenses[i].title);
                    printf("Category: %s\n", expenses[i].category);
                    printf("Amount: %.2f\n", expenses[i].amount);
                    printf("Day: %d\n", expenses[i].day);
                }

                break;

            case 3:

                printf("\n===== BUDGET SUMMARY =====\n");

                for(i = 0; i < categoryCount; i++)
                {
                    printf("\nCategory: %s\n",
                           budgets[i].category);

                    printf("Budget Limit: %.2f\n",
                           budgets[i].budgetLimit);

                    printf("Total Spent: %.2f\n",
                           budgets[i].spent);

                    printf("Remaining Budget: %.2f\n",
                           budgets[i].budgetLimit -
                           budgets[i].spent);

                    if(budgets[i].spent >
                       budgets[i].budgetLimit)
                    {
                        printf("Status: BUDGET EXCEEDED!\n");
                    }
                    else if(budgets[i].spent >=
                            budgets[i].budgetLimit * 0.8)
                    {
                        printf("Status: Approaching Budget!\n");
                    }
                    else
                    {
                        printf("Status: Within Budget.\n");
                    }
                }

                break;

            case 4:

                printf("Thank you for using Expense Manager!\n");
                break;

            default:

                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 4);

    return 0;
}
