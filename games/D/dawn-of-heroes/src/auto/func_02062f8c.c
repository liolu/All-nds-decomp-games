/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
M2C_UNK func_0206338c();                            /* extern */
M2C_UNK func_02063458();                         /* extern */
M2C_UNK func_0206555c(); /* extern */
extern void *data_020c4338;
extern M2C_UNK func_02063654;

s32 func_02062f8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_020622d8() != 0) || (M2C_FIELD(data_020c4338, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_0206338c();
    M2C_FIELD(data_020c4338, s32 *, 0x80) = arg2;
    M2C_FIELD(data_020c4338, s32 *, 0x84) = arg3;
    func_02063458(5);
    func_0206555c((u8) (arg0 - 1), arg1, &func_02063654, 0, arg4, arg5);
    return 1;
}
