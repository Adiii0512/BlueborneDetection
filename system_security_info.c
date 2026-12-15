
#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("====================================\n");
    printf("  SYSTEM SECURITY INFORMATION\n");
    printf("====================================\n\n");

    printf("Collecting system information...\n");

    printf("\n========== LINUX KERNEL ==========\n");
    system("uname -a");

    printf("\n========== BLUETOOTH SOFTWARE ==========\n");
    system("bluetoothd -v");

    printf("\n========== BLUEZ PACKAGE ==========\n");
    system("dpkg-query -W -f='${Version}\\n' bluez");

    printf("\n========== BLUETOOTH SERVICE ==========\n");
    system("systemctl is-active bluetooth");

    printf("\n========== BLUETOOTH SERVICE STATUS ==========\n");
    system("systemctl status bluetooth --no-pager");

    printf("\n====================================\n");
    printf("Information collection completed.\n");

    return 0;
}

