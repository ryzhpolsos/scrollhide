#include <stdio.h>
#include <windows.h>

typedef WCHAR wchar;
typedef LPWSTR wstr;

void print_help(){
    wprintf(TEXT("scrollhide 0.1.0 by ryzhpolsos\n\nUsage: scrollhide [command] [scrollbar]\n\n\tCommands are: hide, show. Default is hide.\n\tScrollbars are: horizontal, vertical. Default is all.\n"));
}

int wmain(int argc, wstr* argv){
    int command = 0;
    int scrollbar = SB_BOTH;

    if(argc > 1){
        if(wcscmp(TEXT("--help"), argv[1]) == 0){
            print_help();
            return 0;
        }

        if(wcscmp(TEXT("hide"), argv[1]) == 0){
            command = 0;
        }else if(wcscmp(TEXT("show"), argv[1]) == 0){
            command = 1;
        }else{
            print_help();
            return 1;
        }
    }

    if(argc > 2){
        if(wcscmp(TEXT("vertical"), argv[2]) == 0){
            scrollbar = SB_VERT;
        }else if(wcscmp(TEXT("horizontal"), argv[2]) == 0){
            scrollbar = SB_HORZ;
        }else{
            print_help();
            return 1;
        }
    }

    if(!ShowScrollBar(GetConsoleWindow(), scrollbar, command)){
        wprintf(TEXT("Error: 0x%8x\n"), GetLastError());
    }
}
