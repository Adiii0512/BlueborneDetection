
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("====================================\n");
    printf("   BLUETOOTH DEVICE REPORT\n");
    printf("====================================\n");

    FILE *input = fopen("scan_results.txt", "r");

    if (input == NULL)
    {
        printf("Error opening scan_results.txt\n");
        return 1;
    }

    FILE *output = fopen("bluetooth_devices.csv", "w");

    if (output == NULL)
    {
        printf("Error creating CSV file\n");
        fclose(input);
        return 1;
    }

    char line[512];

    fprintf(output, "Device Address,Device Name\n");

    while (fgets(line, sizeof(line), input))
    {
        char address[32];
        char name[128];

        if (sscanf(line, "[NEW] Device %31s %127[^\n]",
                   address, name) == 2)
        {
            fprintf(output, "%s,%s\n", address, name);
        }
    }

    fclose(input);
    fclose(output);

    printf("\nDevice report generated successfully!\n");
    printf("File: bluetooth_devices.csv\n");

    return 0;
}
