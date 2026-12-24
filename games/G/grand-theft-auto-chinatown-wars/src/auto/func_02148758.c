/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02148c48();
s32 func_02148758(s32 arg0, void *arg1) {
    s32 sp0[2];
    s32 temp_r1;
    void *var_r4;
    u32 var_r5;

    var_r5 = 0;
    var_r4 = M2C_FIELD(arg1, void **, 0xC);
    if (var_r5 < (u32) M2C_FIELD(arg1, u32 *, 0)) {
        do {
            temp_r1 = (M2C_FIELD(var_r4, u8 *, 3) << 0x18) |
                      (M2C_FIELD(var_r4, u8 *, 0) | (M2C_FIELD(var_r4, u8 *, 1) << 8) | (M2C_FIELD(var_r4, u8 *, 2) << 0x10));
            M2C_FIELD(sp0, s32 *, 4) = temp_r1;
            if (func_02148c48(arg0, temp_r1, (s32) sp0) != 0) {
                return 1;
            }
            var_r5 += 1;
            var_r4 += 4;
        } while (var_r5 < (u32) M2C_FIELD(arg1, u32 *, 0));
    }
    return 0;
}
