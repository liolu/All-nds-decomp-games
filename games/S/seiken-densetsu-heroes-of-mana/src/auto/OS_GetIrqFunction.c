#include "m2c.h"

extern s32 OSi_IrqCallbackInfo;
extern s32 SDK_AUTOLOAD_DTCM_START;

s32 OS_GetIrqFunction(u32 intrBit) {
    s32 i;
    u8 *handler;
    u32 mask;

    mask    = intrBit;
    handler = (u8 *) &SDK_AUTOLOAD_DTCM_START;
    i       = 0;
loop_1:
    if (mask & 1) {
        if ((i >= 8) && (i <= 0xB)) {
            return *((s32 *) ((s8 *) &OSi_IrqCallbackInfo + ((i - 8) * 0xC)));
        }
        if ((i >= 3) && (i <= 6)) {
            return *((s32 *) ((s8 *) &OSi_IrqCallbackInfo + ((i + 1) * 0xC)));
        }
        return *(s32 *) handler;
    }
    i += 1;
    mask = mask >> 1;
    handler += 4;
    if (i >= 0x16) {
        return 0;
    }
    goto loop_1;
}
