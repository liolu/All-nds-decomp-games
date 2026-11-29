#include "m2c.h"

M2C_UNK func_ov115_020e17ec(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_ov115_020e2230(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov115_020e4630;

void func_ov115_020e19c8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp14[20];
    s32 var_r5;

    var_r5 = arg2;
    func_ov115_020e17ec(sp14, 0xD);
    if (var_r5 >= 0xC8) {
        var_r5 -= 0xC8;
    }
    func_ov115_020e2230(4, arg0, arg1, var_r5, arg3, arg4, sp14, &data_ov115_020e4630, 0x10);
}
