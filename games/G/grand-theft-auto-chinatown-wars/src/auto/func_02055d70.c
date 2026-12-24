/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053608();            /* extern */

void func_02055d70(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;
    void *temp_r0;
    s32 var_r7;
    s32 var_r6;
    s32 sp0;
    M2C_UNK saved_reg_r7;
    M2C_UNK saved_reg_r6;

    var_r6 = saved_reg_r6;
    var_r7 = saved_reg_r7;
    sp0    = arg2;
    func_02053608(arg0, arg1, 1);
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r7 = 6;
            var_r6 = 1;
            break;
        case 1:
            var_r7 = 6;
            var_r6 = 5;
            break;
        case 2:
            var_r7 = 6;
            var_r6 = 5;
            break;
    }
    if ((sp0 != 0) && (M2C_FIELD(arg0, u8 *, 0xAA) != 0)) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x88);
        if ((temp_r0 != NULL) && (M2C_FIELD(arg0, u8 *, 0xA8) == 0)) {
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0, u8 *, 0x12) & 3) | ((u32) (var_r7 << 0x1C) >> 0x1A));
        }
        temp_r2 = M2C_FIELD(arg0, void **, 0x8C);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r2, u8 *, 0x12) & 3) | ((u32) (var_r6 << 0x1C) >> 0x1A));
        }
    }
}
