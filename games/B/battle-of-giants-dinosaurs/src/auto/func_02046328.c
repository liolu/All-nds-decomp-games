/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f3d4();         /* extern */
M2C_UNK func_0203f6c8();                    /* extern */
M2C_UNK func_0204090c();               /* extern */
s32 func_02041d1c();                   /* extern */
s32 func_02046270();                                /* extern */
extern M2C_UNK data_020c5008;

s32 func_02046328(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_02046270();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0204090c(arg0, temp_r0, arg1);
    func_0203f6c8(temp_r0, arg1);
    temp_r5 = func_02041d1c(0xA, temp_r0, 0);
    func_0203f3d4(&data_020c5008, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
