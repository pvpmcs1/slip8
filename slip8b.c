//Slip8-b

#include <stdio.h>

int main()
{
    int n, i, j;
    
    printf("Enter number of cities: ");
    scanf("%d", &n);

    int cost[n][n];
    int visited[n];

    // Input cost matrix
    printf("\nEnter Cost Matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    // Initialize visited array
    for(i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    int current = 0;   // Start from city 0
    int nextCity;
    int minCost;
    int totalCost = 0;

    visited[current] = 1;

    printf("\nPath: %d", current + 1);

    // Find path using nearest neighbor
    for(i = 0; i < n - 1; i++)
    {
        minCost = 9999;
        nextCity = -1;

        for(j = 0; j < n; j++)
        {
            if(cost[current][j] != 0 && !visited[j])
            {
                if(cost[current][j] < minCost)
                {
                    minCost = cost[current][j];
                    nextCity = j;
                }
            }
        }

        visited[nextCity] = 1;
        printf(" -> %d", nextCity + 1);

        totalCost += minCost;
        current = nextCity;
    }

    // Return to starting city
    totalCost += cost[current][0];
    printf(" -> 1");

    printf("\nMinimum Cost = %d\n", totalCost);

    return 0;
}

/*Enter number of cities: 4

Enter Cost Matrix:
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0

Path: 1 -> 2 -> 4 -> 3 -> 1

Minimum Cost = 80  */