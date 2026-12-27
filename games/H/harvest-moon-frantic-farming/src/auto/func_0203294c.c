#include "m2c.h"

M2C_UNK func_0202aa70();         /* extern */
M2C_UNK func_0202c314();              /* extern */
M2C_UNK func_02030740();            /* extern */
s32 func_020307b0(); /* extern */
s32 func_02030940();       /* extern */
extern M2C_UNK data_02103ae0;

s32 func_0203294c(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02030940(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_0202aa70(arg1, &data_02103ae0, arg2);
    func_0202c314(&data_02103ae0, arg2);
    func_02030740(0x18, arg0);
    var_r0 = func_020307b0(0x18, 5, &data_02103ae0, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
