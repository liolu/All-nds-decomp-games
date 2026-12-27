#include "m2c.h"

s32 func_020b5bc0();   /* extern */
M2C_UNK func_020be9f0();                 /* extern */
M2C_UNK func_020c4064();        /* extern */
s32 func_020f0d6c();                                /* extern */
extern void *data_0227e3e0;

s32 func_020f0d78(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r0;

    if (arg1 == 0) {
        return -1;
    }
    data_0227e3e0 = arg0;
    func_020c4064(data_0227e3e0, 0, func_020f0d6c());
    M2C_FIELD(data_0227e3e0, s32 *, 0x1A90) = 0;
    M2C_FIELD(data_0227e3e0, s16 *, 0x1A94) = 0;
    func_020be9f0(data_0227e3e0 + 0x1A96, 0xA001);
    var_r0 = func_020b5bc0(data_0227e3e0, arg1, arg2, arg3);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
