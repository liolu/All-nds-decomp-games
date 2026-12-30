#include "m2c.h"

void Option_EncryptSaveData(void *block) {
    s32 i;
    u32 key;
    u32 value;
    u32 runningKey;
    void *ptr;

    i          = 0;
    key        = GET_BITS(((s32 *) block)[1], 16, 8);
    runningKey = 0;
    do {
        ptr   = block + i;
        value = ((u8 *) ptr)[0x10];
        i += 1;
        value              = (u8) key + (u8) value;
        ((u8 *) ptr)[0x10] = (u8) (value + (u8) runningKey);
        runningKey += (u8) key;
    } while (i < 0x7FF0);
}
