
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *report;

    char bluez_version[100];
    char kernel_version[100];

    printf("====================================\n");
    printf("     BLUEBORNE RISK ASSESSMENT\n");
    printf("====================================\n\n");

    printf("Collecting security information...\n");

    report = fopen("blueborne_assessment.csv", "w");

    if (report == NULL)
    {
        printf("Could not create assessment report.\n");
        return 1;
    }

    fprintf(report, "Component,Detected Version,Assessment\n");

    FILE *fp = popen("dpkg-query -W -f='${Version}' bluez", "r");

    if (fp == NULL)
    {
        printf("Could not check BlueZ version.\n");
        fclose(report);
        return 1;
    }

    if (fgets(bluez_version, sizeof(bluez_version), fp) == NULL)
    {
        strcpy(bluez_version, "Unknown");
    }

    pclose(fp);

    fp = popen("uname -r", "r");

    if (fp == NULL)
    {
        printf("Could not check kernel version.\n");
        fclose(report);
        return 1;
    }

    if (fgets(kernel_version, sizeof(kernel_version), fp) == NULL)
    {
        strcpy(kernel_version, "Unknown");
    }

    pclose(fp);

    bluez_version[strcspn(bluez_version, "\n")] = '\0';
    kernel_version[strcspn(kernel_version, "\n")] = '\0';

    fprintf(report,
            "BlueZ,%s,Installed package version recorded; patch status requires advisory verification\n",
            bluez_version);

    fprintf(report,
            "Linux Kernel,%s,Installed kernel version recorded; patch status requires advisory verification\n",
            kernel_version);

    fprintf(report,
            "Nearby Bluetooth Devices,Not assessed,Remote operating system and patch status unknown\n");

    fclose(report);

    printf("\nBlueZ Version: %s\n", bluez_version);
    printf("Kernel Version: %s\n", kernel_version);

    printf("\nAssessment report generated successfully.\n");
    printf("File: blueborne_assessment.csv\n");

    return 0;
}
