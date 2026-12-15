
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    FILE *input;
    FILE *output;

    char line[512];
    char cve[64];
    char platform[64];
    char component[64];
    char description[256];

    char kernel[128] = "Unknown";
    char bluez[128] = "Unknown";
    char os[128] = "Unknown";

    /* Collect system information */

    FILE *fp;

    fp = popen("uname -r", "r");
    if (fp != NULL)
    {
        fgets(kernel, sizeof(kernel), fp);
        kernel[strcspn(kernel, "\n")] = '\0';
        pclose(fp);
    }

    fp = popen("bluetoothd -v", "r");
    if (fp != NULL)
    {
        fgets(bluez, sizeof(bluez), fp);
        bluez[strcspn(bluez, "\n")] = '\0';
        pclose(fp);
    }

    fp = popen("lsb_release -ds", "r");
    if (fp != NULL)
    {
        fgets(os, sizeof(os), fp);
        os[strcspn(os, "\n")] = '\0';
        pclose(fp);
    }

    /* Open vulnerability database */

    input = fopen("blueborne_database.csv", "r");

    if (input == NULL)
    {
        printf("Cannot open CVE database.\n");
        return 1;
    }

    output = fopen("blueborne_final_report.csv", "w");

    if (output == NULL)
    {
        printf("Cannot create final report.\n");
        fclose(input);
        return 1;
    }

    fprintf(output,
        "CVE,Platform,Component,Description,"
        "Ubuntu Version,Kernel Version,BlueZ Version,"
        "Applicability,Assessment\n");

    fgets(line, sizeof(line), input);

    while (fgets(line, sizeof(line), input))
    {
        if (sscanf(line, "%63[^,],%63[^,],%63[^,],%255[^\n]",
                   cve, platform, component, description) != 4)
        {
            continue;
        }

        if (strcmp(platform, "Linux") == 0)
        {
            fprintf(output,
                "%s,%s,%s,%s,%s,%s,%s,"
                "Relevant platform,"
                "Official advisory and package status recorded; "
                "confirm CVE-specific status\n",
                cve, platform, component, description,
                os, kernel, bluez);
        }
        else
        {
            fprintf(output,
                "%s,%s,%s,%s,%s,%s,%s,"
                "Not applicable to this Ubuntu host,"
                "Not assessed\n",
                cve, platform, component, description,
                os, kernel, bluez);
        }
    }

    fclose(input);
    fclose(output);

    printf("\n====================================\n");
    printf(" BLUEBORNE FINAL ASSESSMENT REPORT\n");
    printf("====================================\n");

    printf("Operating System: %s\n", os);
    printf("Kernel: %s\n", kernel);
    printf("BlueZ: %s\n", bluez);

    printf("\nReport generated successfully.\n");
    printf("File: blueborne_final_report.csv\n");

    return 0;
}
