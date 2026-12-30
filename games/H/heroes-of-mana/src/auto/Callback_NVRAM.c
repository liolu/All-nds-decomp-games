#include "m2c.h"
extern u16 sNvramResult;
extern s32 sNvramDone;
u16 Callback_NVRAM(s32 a, s32 b, s32 c) {
    sNvramResult = (u8) b;
    sNvramDone   = 1;
    if (c != 0) {
        sNvramResult = 0xFF;
    }
    return sNvramResult;
}
