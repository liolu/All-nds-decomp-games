#include "m2c.h"
void func_020d72a8(u16 *p) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u16 *q = p + 0x1F;
        s32 j;
        for (j = 0; j < 16; j++, q--) {
            s32 a = *q ^ 0x400;
            s32 b = *p ^ 0x400;
            *p++  = a;
            *q    = b;
        }
        p += 0x10;
    }
}
