#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
s32 func_02054bac();           /* extern */
s32 func_020804ec(); /* extern */
extern s32 data_020f57b8;

s32 func_ov002_021c7018(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02054bac(data_020f57b8, 0x75, arg1);
    temp_r4 = func_020804ec(arg0, temp_r0, 0x20, 0, 3, arg2, 1);
    func_0202918c(temp_r0);
    return temp_r4;
}
