#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 NNS_FndCreateExpHeapEx(s32, s32, s32);
s32 OS_Terminate();
extern s32 sHeap;

void DWCi_HEAPlInit(s32 memory) {
    s32 heap;

    MI_CpuFill8(memory, 0, 0x40000);
    heap  = NNS_FndCreateExpHeapEx(memory, 0x40000, 0);
    sHeap = heap;
    if (heap != 0) {
        return;
    }
    OS_Terminate();
}
