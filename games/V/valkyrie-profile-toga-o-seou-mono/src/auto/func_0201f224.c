/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0201fc40();
s32 func_0201f224(s32 arg0, s32 arg1) {
    s32 sp0[2];
    void *var_r4;
    u32 var_r5;
    s32 temp_r1;

    var_r4 = M2C_FIELD(arg1, void **, 0xC);
    var_r5 = 0;
    if (var_r5 < (u32) M2C_FIELD(arg1, u32 *, 0)) {
        do {
            temp_r1 = M2C_FIELD(var_r4, u8 *, 0) | (M2C_FIELD(var_r4, u8 *, 1) << 8) | (M2C_FIELD(var_r4, u8 *, 2) << 0x10) |
                      (M2C_FIELD(var_r4, u8 *, 3) << 0x18);
            M2C_FIELD(sp0, s32 *, 4) = temp_r1;
            if (func_0201fc40(arg0, temp_r1, sp0) != 0) {
                return 1;
            }
            var_r5 += 1;
            var_r4 += 4;
        } while (var_r5 < (u32) M2C_FIELD(arg1, u32 *, 0));
    }
    return 0;
}
