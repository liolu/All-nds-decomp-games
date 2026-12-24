#include "m2c.h"

void func_ov022_02201690(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *) 0x040004A4 = (arg2 << 0x18) | 0xC0 | (arg1 << 0x10);
}
