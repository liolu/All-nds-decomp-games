/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
M2C_UNK func_020e5910();                         /* extern */
M2C_UNK func_020e6a5c(); /* extern */
extern void *data_0215fe70;
extern M2C_UNK func_020e5ae4;

s32 func_020e53bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_020e4768() != 0) || (temp_r1 = M2C_FIELD(data_0215fe70, s32 *, 0x24), (temp_r1 < 3)) || (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_0215fe70, s32 *, 0x78) = arg1;
    M2C_FIELD(data_0215fe70, s32 *, 0x7C) = arg2;
    func_020e5910(4);
    func_020e6a5c(data_0215fe70 + 0xE0, data_0215fe70 + 0x1E0, &func_020e5ae4, 0, arg3, arg4, arg5, arg6);
    return 1;
}
