/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c8e8();
void func_0200cb74(s32 arg0, u32 arg1, s32 arg2) {
    if (((arg1 > 0x40U) || (func_0200c8e8(arg0, (s32) arg1, arg2, 0x40) == 0)) &&
        ((arg1 > 0x100U) || (func_0200c8e8(arg0 + 0x78, (s32) arg1, arg2, 0x100) == 0))) {
        func_0200c8e8(arg0 + 0xF0, (s32) arg1, arg2, 0x800);
    }
}
