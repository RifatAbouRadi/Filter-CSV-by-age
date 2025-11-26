#include <stdio.h>   // for fopen, fgets, printf
#include <stdlib.h>  // for atoi

int main(int argc, char *argv[]) {
    // Check if user gave the right number of arguments
    // Expected: ./filter <age-limit> <csv-file>
    if (argc != 3) {
        printf("Usage: %s <age-limit> <csv-file>\n", argv[0]);
        return 1;
    }

    // Convert the first argument (string) into an integer age limit
    int limit = atoi(argv[1]);

    // Try to open the CSV file the user provided
    FILE *file = fopen(argv[2], "r");
    if (!file) {
        printf("Error: could not open file '%s'\n", argv[2]);
        return 1;
    }

    // A buffer to store each line we read from the file
    char line[256];

    // Read the file line by line using fgets()
    while (fgets(line, sizeof(line), file)) {
        // We expect the line format: name,age
        // Let's split it using a comma
        char name[128];
        int age;

        // sscanf extracts the name (string) and age (int) from the line
        // %[^,] reads all characters until a comma
        if (sscanf(line, "%[^,],%d", name, &age) == 2) {
            // Only print if age >= limit
            if (age >= limit) {
                printf("%s,%d\n", name, age);
            }
        }
    }

    // Close the file
    fclose(file);

    return 0;
}
