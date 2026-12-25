#include "m2c.h"

s32 func_0207e5b8();
extern void *data_020ead08;
extern M2C_UNK data_02114424;

s16 func_02059290(void) {
    s32 i;
    u8 *p;

    i = 0;
    p = (u8 *) &data_02114424;
    do {
        if ((*(u16 *) (p + 4) & 0x4000) && (func_0207e5b8(p, 0x20, 0xC) & 4)) {
            ((s8 *) data_020ead08)[0x65] = 1;
            return (s16) i;
        }
        i++;
        p += 0x40;
    } while (i < 2);
    return -1;
}
