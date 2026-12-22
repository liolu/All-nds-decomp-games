#include "m2c.h"

void func_020a9f28(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000060 = (*(s32 *) 0x04000060 & ~0x40) | ((u32) (arg1 << 0x1F) >> 0x19);
}
