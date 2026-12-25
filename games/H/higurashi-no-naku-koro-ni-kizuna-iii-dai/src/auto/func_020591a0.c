#include "m2c.h"

s32 func_0207e5b8();
extern void *data_020ead08;
extern M2C_UNK data_02114124;

s16 func_020591a0(void) {
    s32 i;
    u8 *p;

    i = 0;
    p = (u8 *) &data_02114124;
    do {
        if ((*(u16 *) (p + 4) & 0x4000) && (func_0207e5b8(p, 0x18, 0x10) & 1)) {
            ((s8 *) data_020ead08)[0x65] = 1;
            return (s16) i;
        }
        i++;
        p += 0x40;
    } while (i < 11);
    return -1;
}
