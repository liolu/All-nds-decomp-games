#include "m2c.h"

s32 func_02032238();
extern M2C_UNK data_02106340;

void func_02091b74(void) {
    M2C_UNK *p;
    s32 r;
    s32 i;
    s32 v;
    s32 z;

    p = &data_02106340;
    r = func_02032238();
    i = 0;
    z = 0;
    goto test;
loop:
    if (r == 1) {
        v = M2C_FIELD(p, s32 *, 0x23C);
        if ((((u32) (v << 7) >> 0x1F) != 0) && (((u32) (v << 0xD) >> 0x1F) != 0)) {
            M2C_FIELD(p, s32 *, 0x23C) = v | 0x08000000;
        }
    }
    M2C_FIELD(p, u8 *, 0x25B) = z;
    p                         = (M2C_UNK *) ((s8 *) p + 0x25C);
    i += 1;
test:
    if (i < 4) {
        goto loop;
    }
}
