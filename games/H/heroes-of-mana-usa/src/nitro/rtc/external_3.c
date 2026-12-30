#include "m2c.h"

extern s32 RTCi_Bss;

s32 RtcBCD2HEX(u32 bcd) {
    s32 result;
    s32 scale;
    s32 i;
    s32 shift;
    s32 shift2;
    s32 j;

    result = 0;
    i      = 0;
    shift  = 0;
loop_1:
    if ((u32) ((bcd >> shift) & 0xF) >= 0xAU) {
        return 0;
    }
    i += 1;
    shift += 4;
    if (i >= 8) {
        j      = 0;
        shift2 = 0;
        scale  = 1;
        do {
            result += scale * ((bcd >> shift2) & 0xF);
            j += 1;
            scale *= 0xA;
            shift2 += 4;
        } while (j < 8);
        return result;
    }
    goto loop_1;
}

void RtcGetResultCallback(s32 bcd) {
    M2C_FIELD(&RTCi_Bss, s32 *, 0x24) = bcd;
}
