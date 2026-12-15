
#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("====================================\n");
    printf("   BLUETOOTH SECURITY INFORMATION\n");
    printf("====================================\n\n");

    printf("Collecting Bluetooth adapter details...\n\n");

    printf("========== ADAPTER INFORMATION ==========\n");

    system("bluetoothctl show");

    printf("\n========== BLUETOOTH CONTROLLER DETAILS ==========\n");

    system("hciconfig -a");

    printf("\n========== BLUETOOTH VERSION ==========\n");

    system("bluetoothctl --version");

    printf("\n====================================\n");
    printf("Information collection completed.\n");

    return 0;
}
