#include "m2c.h"

s32 func_02033fe0(s32, u32, M2C_UNK *);             /* extern */
M2C_UNK func_020340ac(M2C_UNK);                     /* extern */
s32 func_0203415c(M2C_UNK *, s32, s32);             /* extern */
s32 func_020342c8();                                /* extern */
M2C_UNK func_020342f4(s32 *, void *, u32);          /* extern */
extern M2C_UNK data_02098ae4;
extern M2C_UNK data_02098af0;
extern M2C_UNK data_020b386c;

s32 func_020344dc(s32 *arg0, void *arg1, M2C_UNK arg2) {
    void *sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0;
    u32 var_r9;

    sp0    = arg1;
    var_r7 = func_020342c8() - 1;
    var_r8 = 0;
    func_020340ac(arg2);
loop_1:
    temp_r0   = var_r8 + var_r7;
    var_r9    = (u32) ((temp_r0 + (temp_r0 >> 0x1F)) << 0xF) >> 0x10;
    temp_r5   = func_02033fe0(*arg0, var_r9, &data_02098ae4);
    temp_r0_2 = func_02033fe0(*arg0, var_r9, &data_02098af0);
    temp_r0_3 = func_0203415c(&data_020b386c, temp_r0_2, temp_r5);
    if (temp_r0_3 == 0) {
        M2C_FIELD(sp0, s32 *, 4) = temp_r5;
        M2C_FIELD(sp0, s32 *, 0) = temp_r0_2;
        func_020342f4(arg0, sp0, var_r9);
        return 1;
    }
    if (var_r8 < var_r7) {
        if (temp_r0_3 < 0) {
            if (var_r9 != 0) {
                var_r9 = (u32) (u16) (var_r9 - 1);
            }
            var_r7 = (s32) var_r9;
        } else {
            var_r8 = (s32) (u16) (var_r9 + 1);
        }
        goto loop_1;
    }
    return 0;
}
