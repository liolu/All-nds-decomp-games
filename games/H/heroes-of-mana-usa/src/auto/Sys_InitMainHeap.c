#include "m2c.h"

s32 OS_GetArenaHi(s32);
s32 OS_GetArenaLo(s32);
s32 OS_SetArenaLo(s32, s32);
s32 OS_AllocFromArenaLo(s32, s32, s32);
s32 OS_SetCurrentHeap(s32, s32);
s32 OS_InitAlloc(s32, s32, s32, s32);
s32 OS_CreateHeap(s32, s32, s32);
s32 OS_Terminate();
extern s32 gMainHeap;

void Sys_InitMainHeap(void) {
    s32 heapStart;
    s32 heapHandle;
    s32 arenaHi;
    s32 arenaLo;
    s32 heapSize;

    arenaHi = OS_GetArenaHi(0);
    OS_SetArenaLo(0, OS_InitAlloc(0, OS_GetArenaLo(0), arenaHi, 1));
    arenaLo    = OS_GetArenaLo(0);
    heapSize   = (OS_GetArenaHi(0) - arenaLo) - 0x10000;
    heapStart  = OS_AllocFromArenaLo(0, heapSize, 4);
    heapHandle = OS_CreateHeap(0, heapStart, heapStart + heapSize);
    gMainHeap  = heapHandle;
    if (heapHandle < 0) {
        OS_Terminate();
    }
    OS_SetCurrentHeap(0, gMainHeap);
}
