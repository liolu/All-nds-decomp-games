#include "m2c.h"

u8 SaveSelect_ChecksumSavePayload(s32 saveData) {
    s32 i;
    u8 byte;
    u8 sum;

    sum = 0;
    i   = 0;
    do {
        byte = M2C_FIELD((saveData + i), u8 *, 0x10);
        i += 1;
        sum += (u8) (byte ^ 0xFF);
    } while (i < 0x7FF0);
    return sum;
}
