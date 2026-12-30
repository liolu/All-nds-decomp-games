#include "m2c.h"

s32 OS_Terminate();

extern s16 OSi_IsResetOccurred;

void OSi_CommonCallback(s32 tag, s32 data) {
    if (GET_BITS((data & 0x7F00), 8, 16) == 0x10) {
        OSi_IsResetOccurred = 1;
        return;
    }
    OS_Terminate();
}
