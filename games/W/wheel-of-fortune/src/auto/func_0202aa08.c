/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ec8ec;

void func_0202aa08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(&data_020ec8ec, s32 *, 0x1C) =
        (s32) ((arg4 << 0x10) | (arg0 | (arg1 * 0x10) | (arg2 << 6) | arg5 | (arg3 << 0x18)));
}
