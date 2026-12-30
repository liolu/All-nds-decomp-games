#include "m2c.h"

void SaveSelect_DecryptSaveData(void *saveData) {
    s32 i;
    u32 seed;
    u8 byte;
    u32 key;
    void *ptr;

    i    = 0;
    seed = GET_BITS(((s32 *) saveData)[1], 16, 8);
    key  = 0;
    do {
        ptr  = saveData + i;
        byte = ((u8 *) ptr)[0x10];
        i += 1;
        ((u8 *) ptr)[0x10] = (u8) (byte - (u8) seed - (u8) key);
        key += (u8) seed;
    } while (i < 0x7FF0);
}
