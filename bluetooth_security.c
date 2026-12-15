#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *input;
    FILE *output;

    char address[50];
    char name[100];

    input = fopen("bluetooth_devices.csv", "r");

    if (input == NULL)
    {
        printf("Could not open bluetooth_devices.csv\n");
        return 1;
    }

    output = fopen("security_report.csv", "w");

    if (output == NULL)
    {
        printf("Could not create security_report.csv\n");
        fclose(input);
        return 1;
    }

    fprintf(output, "Device Address,Device Name,Assessment\n");

    fgets(address, sizeof(address), input);

    while (fscanf(input, "%49[^,],%99[^\n]\n",
                  address, name) == 2)
    {
        fprintf(output,
                "%s,%s,Further security verification required\n",
                address, name);
    }

    fclose(input);
    fclose(output);

    printf("Security assessment completed.\n");
    printf("Report saved in security_report.csv\n");

    return 0;
}
