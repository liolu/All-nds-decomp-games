#include "m2c.h"

void func_02053e70();
extern s32 data_021c1500;

s32 func_ov000_021c633c(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
    func_02053e70(data_021c1500, &sp4, &sp0);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((temp_r2 < -0x40000) || (temp_r2 > (s32) (sp4 + 0x40000)) || (temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC), (temp_r1 < -0x40000)) || (temp_r1 > (s32) (sp0 + 0x40000))) {
        var_r4 = 1;
    }
    return var_r4;
}
