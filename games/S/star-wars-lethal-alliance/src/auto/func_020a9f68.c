#include "m2c.h"

void func_020a9f68(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000060 = (*(s32 *) 0x04000060 & ~0xF00) | ((u32) (arg1 << 0x1C) >> 0x14);
}
