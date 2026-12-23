/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
M2C_UNK func_020e5844();                            /* extern */
M2C_UNK func_020e5910();                         /* extern */
M2C_UNK func_020e7bdc(); /* extern */
extern void *data_0215fe70;
extern M2C_UNK func_020e5b0c;

s32 func_020e5420(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_020e4768() != 0) || (M2C_FIELD(data_0215fe70, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_020e5844();
    M2C_FIELD(data_0215fe70, s32 *, 0x80) = arg2;
    M2C_FIELD(data_0215fe70, s32 *, 0x84) = arg3;
    func_020e5910(5);
    func_020e7bdc((u8) (arg0 - 1), arg1, &func_020e5b0c, 0, arg4, arg5);
    return 1;
}
