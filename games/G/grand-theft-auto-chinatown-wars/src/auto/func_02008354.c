/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02008354(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) (((0x40 | arg1) | (arg2 << 8)) | (((arg4 << 8) | arg3) << 0x10));
}
