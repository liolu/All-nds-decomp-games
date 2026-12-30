#include "m2c.h"

s32 func_020b620c();
s32 func_02099458();
extern M2C_UNK data_021105f8;

s32 func_02065410(void *arg0) {
    s32 sp0[4];
    u8 temp_r0;
    s16 temp_r1;
    void *temp_r1_2;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    s8 var_r8;
    s32 var_r9;

    var_r6 = 0;
    func_020b620c(M2C_FIELD(arg0, s32 *, 0x11C), (s32) M2C_FIELD(arg0, s16 *, 0x166), sp0);
    var_r7  = 0;
    temp_r5 = M2C_FIELD(sp0, s32 *, 4) - 1;
    if (temp_r5 > 0) {
        var_r9 = 0;
        do {
            var_r8  = 1;
            temp_r1 = M2C_FIELD((M2C_FIELD(sp0, s32 *, 12) + var_r9), s16 *, 0x22);
            if (((s32) temp_r1 >= 0) && (func_02099458(&data_021105f8, (s32) (u8) temp_r1) != 0)) {
                var_r8 = 0;
            }
            temp_r1_2 = arg0 + var_r7;
            temp_r0   = M2C_FIELD(temp_r1_2, u8 *, 0x1DC);
            var_r7 += 1;
            var_r9 += 0x28;
            if (var_r8 != temp_r0) {
                var_r6 = 1;
            }
            M2C_FIELD(temp_r1_2, s8 *, 0x1DC) = var_r8;
        } while (var_r7 < temp_r5);
    }
    return var_r6;
}
