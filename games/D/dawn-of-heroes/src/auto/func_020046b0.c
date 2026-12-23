/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020046b0(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000488 = (u16) ((s32) (arg0 << 8) >> 0x10) | ((u16) ((s32) (arg1 << 8) >> 0x10) << 0x10);
}
