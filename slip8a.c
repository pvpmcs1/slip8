//Slip8-a

// Program to implement Fractional Knapsack using Greedy Method

#include <stdio.h>

struct Item
{
    int weight;
    int profit;
    float ratio;
};

int main()
{
    int n, i, j;
    float capacity, totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item item[n], temp;

    // Input weights and profits
    for(i = 0; i < n; i++)
    {
        printf("\nEnter weight and profit of item %d: ", i + 1);
        scanf("%d %d", &item[i].weight, &item[i].profit);

        item[i].ratio = (float)item[i].profit / item[i].weight;
    }

    printf("\nEnter capacity of knapsack: ");
    scanf("%f", &capacity);

    // Sort items according to profit/weight ratio (Descending)
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(item[i].ratio < item[j].ratio)
            {
                temp = item[i];
                item[i] = item[j];
                item[j] = temp;
            }
        }
    }

    // Fractional Knapsack Logic
    for(i = 0; i < n; i++)
    {
        if(item[i].weight <= capacity)
        {
            totalProfit += item[i].profit;
            capacity -= item[i].weight;
        }
        else
        {
            totalProfit += item[i].profit * (capacity / item[i].weight);
            break;
        }
    }

    printf("\nMaximum Profit = %.2f\n", totalProfit);

    return 0;
}

/* Enter number of items: 3

Enter weight and profit of item 1: 10 60
Enter weight and profit of item 2: 20 100
Enter weight and profit of item 3: 30 120

Enter capacity of knapsack: 50

Maximum Profit = 240.00
*/