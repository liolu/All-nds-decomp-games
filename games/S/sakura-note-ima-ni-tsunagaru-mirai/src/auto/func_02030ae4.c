#include "m2c.h"

void func_02030ae4(s32 arg0, s32 arg1) {
    s32 v = *(u16 *) 0x400004a;
    v = (v & ~0x3F) | arg0;
    if (arg1 != 0) {
        v |= 0x20;
    }
    *(u16 *) 0x400004a = v;
}
