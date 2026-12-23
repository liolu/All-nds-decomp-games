/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e370;

void func_0202df98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(&data_0215e370, s32 *, 0x1C) =
        (s32) ((arg4 << 0x10) | (arg0 | (arg1 * 0x10) | (arg2 << 6) | arg5 | (arg3 << 0x18)));
}
