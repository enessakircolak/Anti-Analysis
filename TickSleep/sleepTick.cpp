#include <windows.h>
#include <iostream>

int main() {
    DWORD t1 = GetTickCount();

    Sleep(1000 * 4);  // 4 secs

    DWORD t2 = GetTickCount(); // second tick
    DWORD diff = t2 - t1; // diff

    //std::cout << "time (ms): " << diff << std::endl;

    if (diff < 2000) {
        //std::cout << "Sleep hooked! Terminate." << std::endl;
        ExitProcess(1);
    }

    std::cout << "life is going on" << std::endl;
    return 0;
}
