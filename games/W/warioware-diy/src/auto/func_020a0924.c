#include "m2c.h"

M2C_UNK func_02093e0c();              /* extern */
M2C_UNK func_020954f0();         /* extern */
M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0(); /* extern */
s32 func_0209e260();       /* extern */
extern M2C_UNK data_021d7ae0;

s32 func_020a0924(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0209e260(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_020954f0(arg1, &data_021d7ae0, arg2);
    func_02093e0c(&data_021d7ae0, arg2);
    func_0209e060(0x18, arg0);
    var_r0 = func_0209e0d0(0x18, 5, &data_021d7ae0, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
