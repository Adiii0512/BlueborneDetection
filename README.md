# BLUEBORNE BLUETOOTH SECURITY DETECTION

## 1. PROJECT TITLE

BlueBorne Bluetooth Security Detection and Assessment System

## 2. PROJECT OVERVIEW

This project is developed using the C programming language on Ubuntu Linux.

The system performs Bluetooth device discovery, collects Bluetooth adapter information, generates device reports, collects operating system security information, and checks BlueBorne CVE applicability.

The project uses the BlueZ Bluetooth stack and Linux system utilities to collect information and generate CSV-based security reports.

## 3. DEVELOPMENT ENVIRONMENT

Operating System: Ubuntu 22.04.5 LTS

Linux Kernel: 6.8.0-138-generic

Programming Language: C

Bluetooth Framework: BlueZ 5.64

BlueZ Package Version: 5.64-0ubuntu1.6

Compiler: GCC

Architecture: x86_64

## 4. PROJECT MODULES

### MODULE 1: Bluetooth Device Scanner

Source File: bluetooth_scanner.c

Executable: bluetooth_scanner

Functions:
- Starts Bluetooth device discovery.
- Scans for nearby Bluetooth devices.
- Collects device MAC addresses and advertised names.
- Saves scan results in scan_results.txt.

### MODULE 2: Bluetooth Device Information Collector

Source File: bluetooth_info.c

Executable: bluetooth_info

Functions:
- Collects local Bluetooth adapter information.
- Retrieves Bluetooth controller MAC address.
- Identifies adapter manufacturer.
- Collects HCI and LMP versions.
- Displays supported Bluetooth features and services.

### MODULE 3: Bluetooth Device CSV Generator

Source File: bluetooth_report.c

Executable: bluetooth_report

Functions:
- Reads scan_results.txt.
- Extracts Bluetooth device addresses and names.
- Generates bluetooth_devices.csv.

### MODULE 4: Bluetooth Security Assessment

Source File: bluetooth_security.c

Executable: bluetooth_security

Functions:
- Reads the detected Bluetooth devices.
- Generates a preliminary security assessment.
- Records devices requiring further security verification.
- Saves results in security_report.csv.

### MODULE 5: BlueBorne CVE Database

Database File: blueborne_database.csv

Functions:
- Maintains a reference database of eight original BlueBorne CVEs.
- Stores CVE identifiers.
- Records affected platforms and components.
- Maintains vulnerability descriptions.

### MODULE 6: System Security Information Collector

Source File: system_security_info.c

Executable: system_security_info

Functions:
- Collects Linux kernel information.
- Retrieves BlueZ software version.
- Retrieves the installed BlueZ package version.
- Checks Bluetooth service status.
- Saves system information in system_security_info.txt.

### MODULE 7: CVE Applicability Checker

Source File: blueborne_checker.c

Executable: blueborne_checker

Functions:
- Reads the BlueBorne CVE database.
- Checks whether the CVE platform is relevant to the Ubuntu host.
- Separates relevant Linux entries from Android, Windows and Apple entries.
- Generates blueborne_scope_report.csv.

### MODULE 8: Final Security Report Generator

Source File: blueborne_final.c

Executable: blueborne_final

Functions:
- Collects Ubuntu operating system information.
- Retrieves Linux kernel version.
- Retrieves BlueZ version.
- Reads the BlueBorne CVE database.
- Generates a combined security assessment report.
- Saves results in blueborne_final_report.csv.

## 5. PROJECT DIRECTORY STRUCTURE

BlueborneDetection/

Source Code:
- bluetooth_scanner.c
- bluetooth_report.c
- bluetooth_info.c
- bluetooth_security.c
- system_security_info.c
- blueborne_assessment.c
- blueborne_checker.c
- blueborne_final.c

Database:
- blueborne_database.csv

Generated Reports:
- scan_results.txt
- bluetooth_devices.csv
- security_report.csv
- system_security_info.txt
- blueborne_assessment.csv
- blueborne_scope_report.csv
- blueborne_final_report.csv
- system_profile.txt

Executables:
- bluetooth_scanner
- bluetooth_report
- bluetooth_info
- bluetooth_security
- system_security_info
- blueborne_assessment
- blueborne_checker
- blueborne_final

Documentation:
- README.txt

## 6. HOW TO RUN THE PROJECT

Open the Ubuntu terminal.

Navigate to the project directory:

cd ~/BlueborneDetection

Execute the modules in the following order:

1. ./bluetooth_scanner
2. ./bluetooth_report
3. ./bluetooth_security
4. ./bluetooth_info
5. ./system_security_info
6. ./blueborne_assessment
7. ./blueborne_checker
8. ./blueborne_final

## 7. OUTPUT FILES

| Output File | Purpose |
|---|---|
| scan_results.txt | Raw Bluetooth scan results |
| bluetooth_devices.csv | Detected device addresses and names |
| security_report.csv | Preliminary device assessment |
| system_security_info.txt | Operating system and Bluetooth information |
| blueborne_assessment.csv | System component version assessment |
| blueborne_scope_report.csv | CVE platform applicability |
| blueborne_final_report.csv | Combined BlueBorne assessment |
| system_profile.txt | System configuration summary |

## 8. BLUEBORNE CVE DATABASE

The project maintains eight original BlueBorne vulnerability references:

1. CVE-2017-1000250
2. CVE-2017-1000251
3. CVE-2017-0781
4. CVE-2017-0782
5. CVE-2017-0783
6. CVE-2017-0785
7. CVE-2017-8628
8. CVE-2017-14315

The database covers Linux, Android, Windows and Apple platform entries.

## 9. PROJECT TESTING

The following modules were executed successfully:

1. Bluetooth device scanner.
2. Bluetooth device CSV generator.
3. Bluetooth security assessment.
4. Bluetooth adapter information collector.
5. System security information collector.
6. BlueBorne risk assessment.
7. CVE applicability checker.
8. Final security report generator.

The Bluetooth scanner successfully detected five nearby devices during the recorded test.

All eight modules generated their expected outputs.

## 10. PROJECT LIMITATIONS

- Bluetooth discovery does not establish whether a remote device is vulnerable.
- Device names and MAC addresses do not prove device operating system or patch status.
- The current preliminary security assessment does not perform active BlueBorne exploitation or vulnerability validation.
- CVE applicability and vulnerability status must be verified using official vendor security advisories.
- The current CVE checker primarily determines platform applicability.
- The project does not currently perform a complete active penetration test.

## 11. FUTURE ENHANCEMENTS

- Integrate official vulnerability advisory verification.
- Improve CVE-specific security status classification.
- Add more detailed Bluetooth device information collection.
- Implement additional defensive Bluetooth security checks.
- Improve CSV report formatting.
- Add automated security monitoring and alert generation.
- Develop a graphical user interface for displaying assessment results.

## 12. CONCLUSION

The BlueBorne Bluetooth Security Detection project provides a modular C-based approach to Bluetooth discovery, system information collection, CVE database management and preliminary security assessment.

The project integrates Linux Bluetooth utilities, BlueZ and GCC to generate structured security reports.

It provides a foundation for developing a more comprehensive Bluetooth vulnerability detection and monitoring system.
