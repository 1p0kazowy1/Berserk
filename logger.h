#pragma once
#include <Windows.h>
#include <stdio.h>
#include <stdarg.h>
namespace logger
{
    inline void initialize()
    {
        if (AllocConsole()) {
            SetConsoleTitleA("Memeserk");

            FILE* pCout;
            FILE* pCerr;
            FILE* pCin;

            freopen_s(&pCout, "CONOUT$", "w", stdout);
            freopen_s(&pCerr, "CONOUT$", "w", stderr);
            freopen_s(&pCin, "CONIN$", "r", stdin);

            printf("[t.me/+vSQAbn7UEFI0NmNi] spoofing vavle anti-cheat...\n");
            Sleep(2000);
            printf("[t.me/+vSQAbn7UEFI0NmNi] refresh hooks...\n");
            Sleep(2000);
            printf("[t.me/+vSQAbn7UEFI0NmNi] wait 5 sec to load dlc...\n");
        }
    }

    inline void shutdown()
    {
        FILE* pCout;
        FILE* pCerr;
        FILE* pCin;

        freopen_s(&pCout, "nul", "w", stdout);
        freopen_s(&pCerr, "nul", "w", stderr);
        freopen_s(&pCin, "nul", "r", stdin);

        FreeConsole();
    }
}