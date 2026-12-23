/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02104098;

void func_02030950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(&data_02104098, s32 *, 0x1C) =
        (s32) ((arg4 << 0x10) | (arg0 | (arg1 * 0x10) | (arg2 << 6) | arg5 | (arg3 << 0x18)));
}
