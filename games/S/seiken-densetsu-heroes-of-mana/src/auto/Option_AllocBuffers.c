#include "m2c.h"

s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_ov115_020e4220[];

s32 Option_AllocBuffers(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        data_ov115_020e4220[i + 0x860 / 4] = OS_AllocFromHeap(0, -1, 0x800);
    }
    return 1;
}
