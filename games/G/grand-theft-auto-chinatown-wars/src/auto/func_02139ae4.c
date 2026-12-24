/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();               /* extern */
extern M2C_UNK (*data_02170eb4)(void *, s32, s32);

void func_02139ae4(void *arg0, s32 arg1, u32 arg2) {
    u32 sp0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r7;

    var_r4  = arg1;
    temp_r6 = arg0 + 0x20;
    sp0     = arg2;
    if (arg2 != 0) {
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x14);
        temp_r0 = temp_r1 + (arg2 * 8);
        if (temp_r0 < temp_r1) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (sp0 >> 0x1D));
        M2C_FIELD(arg0, u32 *, 0x14) = temp_r0;
        temp_r1_2                    = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_r1_2 != 0) {
            if ((u32) (temp_r1_2 + sp0) >= 0x40U) {
                temp_r7 = 0x40 - temp_r1_2;
                func_02136ea8(var_r4, temp_r6 + temp_r1_2, temp_r7);
                sp0 -= temp_r7;
                var_r4 += temp_r7;
                data_02170eb4(arg0, temp_r6, 0x40);
                M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
                goto block_7;
            }
            func_02136ea8(var_r4, temp_r6 + temp_r1_2, sp0);
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + sp0);
            return;
        }
    block_7:
        if (sp0 >= 0x40U) {
            var_r7 = sp0 & ~0x3F;
            sp0 -= var_r7;
            if (!(3 & var_r4)) {
                data_02170eb4(arg0, var_r4, var_r7);
                var_r4 += var_r7;
            } else {
                do {
                    func_02136ea8(var_r4, temp_r6, 0x40U);
                    var_r4 += 0x40;
                    data_02170eb4(arg0, temp_r6, 0x40);
                    var_r7 -= 0x40;
                } while (var_r7 > 0);
            }
        }
        M2C_FIELD(arg0, u32 *, 0x1C) = sp0;
        if (sp0 != 0) {
            func_02136ea8(var_r4, temp_r6, sp0);
        }
    }
}
