#include <stdio.h>

int main()
{
    int choice;
    int vote1 = 0, vote2 = 0, vote3 = 0;

    while (1)
    {
        printf("\n===== ONLINE VOTING SYSTEM =====\n");
        printf("1. Vote for Candidate A\n");
        printf("2. Vote for Candidate B\n");
        printf("3. Vote for Candidate C\n");
        printf("4. Show Result\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            vote1++;
            printf("You voted for Candidate A\n");
            break;

        case 2:
            vote2++;
            printf("You voted for Candidate B\n");
            break;

        case 3:
            vote3++;
            printf("You voted for Candidate C\n");
            break;

        case 4:
            printf("\n----- Voting Result -----\n");
            printf("Candidate A : %d votes\n", vote1);
            printf("Candidate B : %d votes\n", vote2);
            printf("Candidate C : %d votes\n", vote3);

            if (vote1 > vote2 && vote1 > vote3)
                printf("Winner: Candidate A\n");
            else if (vote2 > vote1 && vote2 > vote3)
                printf("Winner: Candidate B\n");
            else if (vote3 > vote1 && vote3 > vote2)
                printf("Winner: Candidate C\n");
            else
                printf("Result: Tie\n");

            break;

        case 5:
            printf("Thank you!\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}