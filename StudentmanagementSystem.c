#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fp;
    int choice;
    while (1) {
        printf("\n1.Add\n2.Display\n3.Search\n4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 4) break;
        if (choice == 1) {
            fp = fopen("students.txt", "a");
            printf("Enter roll, name, marks: ");
            scanf("%d %s %f", &s.roll, s.name, &s.marks);
            fwrite(&s, sizeof(s), 1, fp);
            fclose(fp);
        } else if (choice == 2) {
            fp = fopen("students.txt", "r");
            while (fread(&s, sizeof(s), 1, fp))
                printf("Roll: %d Name: %s Marks: %.2f\n", s.roll, s.name, s.marks);
            fclose(fp);
        } else if (choice == 3) {
            int r, found = 0;
            printf("Enter roll to search: ");
            scanf("%d", &r);
            fp = fopen("students.txt", "r");
            while (fread(&s, sizeof(s), 1, fp))
                if (s.roll == r) { printf("Found: %s %.2f\n", s.name, s.marks); found = 1; break; }
            if (!found) printf("Not found\n");
            fclose(fp);
        } else printf("Invalid choice\n");
    }
    return 0;
}

