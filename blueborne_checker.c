#include <stdio.h>
#include <string.h>

int main()
{
    FILE *input;
    FILE *output;

    char line[512];
    char cve[64];
    char platform[64];
    char component[64];
    char description[256];

    input = fopen("blueborne_database.csv", "r");

    if (input == NULL)
    {
        printf("Cannot open vulnerability database.\n");
        return 1;
    }

    output = fopen("blueborne_scope_report.csv", "w");

    if (output == NULL)
    {
        printf("Cannot create report.\n");
        fclose(input);
        return 1;
    }

    fprintf(output,
        "CVE,Platform,Component,Applicability,Security Status\n");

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
                "%s,%s,%s,Relevant platform,"
                "Vendor advisory verification required\n",
                cve, platform, component);
        }
        else
        {
            fprintf(output,
                "%s,%s,%s,Not applicable to this Ubuntu host,"
                "Not assessed\n",
                cve, platform, component);
        }
    }

    fclose(input);
    fclose(output);

    printf("\nBlueBorne applicability check completed.\n");
    printf("Report: blueborne_scope_report.csv\n");

    return 0;
}
