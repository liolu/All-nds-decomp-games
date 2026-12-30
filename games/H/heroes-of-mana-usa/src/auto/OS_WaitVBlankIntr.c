#include "m2c.h"

s32 OS_WaitIrq(s32, s32);
s32 WaitByLoop(s32);

void OS_WaitVBlankIntr(void) {
    WaitByLoop(1);
    OS_WaitIrq(1, 1);
}
