#include "m2c.h"

s32 func_020f62dc();                                /* extern */
M2C_UNK func_020f7df8();                     /* extern */
M2C_UNK func_020f98e8(); /* extern */
extern void *data_0227e4d4;
extern M2C_UNK func_020f80cc;

s32 func_020f75b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_020f62dc() != 0) || (temp_r1 = M2C_FIELD(data_0227e4d4, s32 *, 0x24), (temp_r1 < 3)) || (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_0227e4d4, s32 *, 0x78) = arg1;
    M2C_FIELD(data_0227e4d4, s32 *, 0x7C) = arg2;
    func_020f7df8(4);
    func_020f98e8(data_0227e4d4 + 0xE0, data_0227e4d4 + 0x1E0, &func_020f80cc, 0, arg3, arg4, arg5, arg6);
    return 1;
}
