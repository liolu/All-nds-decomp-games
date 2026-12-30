#include "m2c.h"

extern void *sInput;

s32 DWCi_TPlCheckTrigger(void *rect) {
    u16 touchX;
    u16 touchY;

    if (GET_BITS(M2C_FIELD(sInput, u8 *, 0x38), 1, 1) == 0) {
        return 0;
    }
    touchX = M2C_FIELD(sInput, u16 *, 0x28);
    if ((u32) M2C_FIELD(rect, u16 *, 0) > (u32) touchX) {
        return 0;
    }
    if ((u32) M2C_FIELD(rect, u16 *, 4) < (u32) touchX) {
        return 0;
    }
    touchY = M2C_FIELD(sInput, u16 *, 0x2A);
    if ((u32) M2C_FIELD(rect, u16 *, 2) > (u32) touchY) {
        return 0;
    }
    if ((u32) M2C_FIELD(rect, u16 *, 6) >= touchY) {
        return 1;
    }
    return 0;
}
