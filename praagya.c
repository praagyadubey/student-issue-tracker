#include <stdio.h>

int main() {
    char name[20][50];
    char sap[20][20];
    char issue[20][100];
    int status[20], count = 0, ch, id, i;

    while (1) {
        printf("\n1.Add  2.View  3.Solve  4.Exit\nChoice: ");
        scanf("%d", &ch);

        if (ch == 1) {
            printf("Enter student name: ");
            scanf(" %[^\n]", name[count]);

            printf("Enter SAP ID: ");
            scanf("%s", sap[count]);

            printf("Enter issue: ");
            scanf(" %[^\n]", issue[count]);

            status[count] = 0;
            count++;
            printf("Added! Issue ID = %d\n", count);
        }
        else if (ch == 2) {
            for (i = 0; i < count; i++) {
                printf("\nID: %d\n", i + 1);
                printf("Name: %s\n", name[i]);
                printf("SAP ID: %s\n", sap[i]);
                printf("Issue: %s\n", issue[i]);
                printf("Status: ");
                if (status[i] == 0)
                    printf("Pending\n");
                else
                    printf("Solved\n");
            }
        }
        else if (ch == 3) {
            printf("Enter ID: ");
            scanf("%d", &id);
            if (id >= 1 && id <= count) {
                status[id - 1] = 1;
                printf("Marked as Solved!\n");
            } else {
                printf("Wrong ID!\n");
            }
        }
        else if (ch == 4) {
            break;
        }
        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}