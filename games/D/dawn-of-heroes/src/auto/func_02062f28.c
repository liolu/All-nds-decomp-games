/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
M2C_UNK func_02063458();                         /* extern */
M2C_UNK func_02064548(); /* extern */
extern void *data_020c4338;
extern M2C_UNK func_0206362c;

s32 func_02062f28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_020622d8() != 0) || (temp_r1 = M2C_FIELD(data_020c4338, s32 *, 0x24), (temp_r1 < 3)) || (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_020c4338, s32 *, 0x78) = arg1;
    M2C_FIELD(data_020c4338, s32 *, 0x7C) = arg2;
    func_02063458(4);
    func_02064548(data_020c4338 + 0xE0, data_020c4338 + 0x1E0, &func_0206362c, 0, arg3, arg4, arg5, arg6);
    return 1;
}
