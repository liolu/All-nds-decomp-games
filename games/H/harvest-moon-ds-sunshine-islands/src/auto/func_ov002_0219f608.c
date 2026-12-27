/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202a144();           /* extern */
M2C_UNK func_02075124();                    /* extern */
extern s32 data_020ec870;

void func_ov002_0219f608(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = data_020ec870;
    func_0202a144(temp_r4, arg0 + 4, 5);
    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x78);
        if (temp_r0 != 0) {
            func_02075124(temp_r0, temp_r4);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
