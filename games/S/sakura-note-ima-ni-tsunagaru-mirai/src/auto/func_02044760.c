#include "m2c.h"

s32 func_0206d4cc();
extern M2C_UNK data_021c176c;

s32 func_02044760(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    temp_r0 = func_0206d4cc(&data_021c176c, arg1, arg2, arg3, arg4, arg5);
    if (temp_r0 != 0) {
        return M2C_FIELD(temp_r0, s32 *, 0x1C);
    }
    return 0;
}
