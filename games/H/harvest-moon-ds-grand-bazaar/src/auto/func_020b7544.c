#include "m2c.h"

M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0(); /* extern */
s32 func_020b4e80();       /* extern */
M2C_UNK func_020c3f38();         /* extern */
M2C_UNK func_020c5df0();              /* extern */
extern M2C_UNK data_02273160;

s32 func_020b7544(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020b4e80(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_020c3f38(arg1, &data_02273160, arg2);
    func_020c5df0(&data_02273160, arg2);
    func_020b4c80(0x18, arg0);
    var_r0 = func_020b4cf0(0x18, 5, &data_02273160, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
