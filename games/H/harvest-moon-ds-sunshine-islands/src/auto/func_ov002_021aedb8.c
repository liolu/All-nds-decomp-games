/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202a014();                    /* extern */
M2C_UNK func_02075124();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
extern s32 data_020ec870;

void func_ov002_021aedb8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    temp_r4 = data_020ec870;
    func_0202a014(temp_r4, M2C_FIELD(arg0, s32 *, 0x24));
    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x28);
        if (temp_r0 != 0) {
            func_02075124(temp_r0, temp_r4);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
