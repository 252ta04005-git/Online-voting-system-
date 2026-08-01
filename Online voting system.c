#include <stdio.h>

int main() {
    int choice;
    int votesA = 0, votesB = 0, votesC = 0;

    while (1) {
        printf("\n===== ONLINE VOTING SYSTEM =====\n");
        printf("1. Vote for Candidate A\n");
        printf("2. Vote for Candidate B\n");
        printf("3. Vote for Candidate C\n");
        printf("4. View Results\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                votesA++;
                printf("Your vote has been recorded for Candidate A.\n");
                break;

            case 2:
                votesB++;
                printf("Your vote has been recorded for Candidate B.\n");
                break;

            case 3:
                votesC++;
                printf("Your vote has been recorded for Candidate C.\n");
                break;

            case 4:
                printf("\n===== VOTING RESULTS =====\n");
                printf("Candidate A : %d votes\n", votesA);
                printf("Candidate B : %d votes\n", votesB);
                printf("Candidate C : %d votes\n", votesC);

                if (votesA > votesB && votesA > votesC)
                    printf("Winner: Candidate A\n");
                else if (votesB > votesA && votesB > votesC)
                    printf("Winner: Candidate B\n");
                else if (votesC > votesA && votesC > votesB)
                    printf("Winner: Candidate C\n");
                else
                    printf("Result: Tie\n");
                break;

            case 5:
                printf("Thank You for Using the Online Voting System!\n");
                return 0;

            default:
                printf("Invalid Choice! Please Try Again.\n");
        }
    }

    return 0;
}
