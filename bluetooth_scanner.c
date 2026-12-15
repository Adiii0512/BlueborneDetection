#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("====================================\n");
    printf("   BLUETOOTH SECURITY SCANNER\n");
    printf("====================================\n");

    printf("\nStarting Bluetooth discovery...\n");
    printf("Please wait 20 seconds.\n\n");

    fflush(stdout);

    int result = system(
    "timeout 25s stdbuf -oL -eL bluetoothctl --timeout 20 scan on 2>&1 | "
    "sed -E 's/\\x1B\\[[0-9;]*m//g' | "
    "tr -d '\\001\\002' > scan_results.txt"
);


    if (result == -1)
    {
        printf("Could not start Bluetooth scanner.\n");
        return 1;
    }

    printf("\nDiscovery completed.\n");
    printf("\n========== SCAN RESULTS ==========\n");

    system("cat scan_results.txt");

    printf("\n==================================\n");
    printf("Results saved in scan_results.txt\n");

    return 0;
}

