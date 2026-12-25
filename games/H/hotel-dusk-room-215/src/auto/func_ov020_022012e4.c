#include "m2c.h"

void func_ov020_022012e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 v;

    if (arg1 == 0) {
        v = (*(u16 *) 0x0400004A & ~0x3F) | arg2;
        if (arg3 != 0) {
            v |= 0x20;
        }
        *(u16 *) 0x0400004A = v;
        return;
    }
    v = (*(u16 *) 0x0400104A & ~0x3F) | arg2;
    if (arg3 != 0) {
        v |= 0x20;
    }
    *(u16 *) 0x0400104A = v;
}
