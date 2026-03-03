#include <iostream>

int main() {
    const char* napok[] = {"Hetfo", "Kedd", "Szerda", "Csutortok", "Pentek", "Szombat", "Vasarnap"};
    const char* idok[] = {"06:30", "07:15", "06:45", "07:00", "06:50", "08:30", "09:00"};

    for (int i = 0; i < 7; i++)
        printf("%-12s %s\n", napok[i], idok[i]);
}
