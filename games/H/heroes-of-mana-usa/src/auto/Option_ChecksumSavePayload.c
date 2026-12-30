#include "m2c.h"

u8 Option_ChecksumSavePayload(s32 block) {
    s32 i;
    u8 value;
    u8 sum;

    sum = 0;
    i   = 0;
    do {
        value = M2C_FIELD((block + i), u8 *, 0x10);
        i += 1;
        sum += (u8) (value ^ 0xFF);
    } while (i < 0x7FF0);
    return sum;
}
