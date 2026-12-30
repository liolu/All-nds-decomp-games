#include "m2c.h"

u32 GetCanUseSeireiByKazu();

s32 Wireless_GetFirstUsableSpirit(void) {
    s32 spiritNo;
    u32 usableMask;

    usableMask = GetCanUseSeireiByKazu();
    if (usableMask == 0) {
        return 8;
    }
    for (spiritNo = 0; spiritNo < 8; spiritNo++, usableMask >>= 1) {
        if ((usableMask & 1) == 1) {
            return spiritNo;
        }
    }
    return 8;
}
