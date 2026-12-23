/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cd00c();               /* extern */
M2C_UNK func_020ce2ac();         /* extern */
M2C_UNK func_020ce594();                    /* extern */
s32 func_020cf2a8();                   /* extern */
s32 func_020d18b0();                                /* extern */
extern M2C_UNK data_021177c8;

s32 func_020d1968(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020d18b0();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020cd00c(arg0, temp_r0, arg1);
    func_020ce594(temp_r0, arg1);
    temp_r5 = func_020cf2a8(0xA, temp_r0, 0);
    func_020ce2ac(&data_021177c8, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
