#include "m2c.h"

s32 func_02067b98();                                /* extern */
M2C_UNK func_020687e0(); /* extern */
s32 func_020bc2c8();                             /* extern */
M2C_UNK func_020bc4b0();                         /* extern */
extern s32 data_02115210;

void func_02068218(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_020bc2c8(data_02115210);
    func_020bc4b0(data_02115210);
    func_020687e0(arg0, arg1, arg2, temp_r4, func_02067b98(), 0xC, arg3);
}
