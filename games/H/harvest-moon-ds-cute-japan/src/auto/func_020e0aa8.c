/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020b7b24();                                /* extern */
void *func_020def84();                  /* extern */
void *func_020f7d38();                              /* extern */
extern s32 data_021eeebc;

s32 func_020e0aa8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r4;
    void *temp_r0_2;

    temp_r5 = func_020b7b24();
    var_r4  = 0;
loop_1:
    temp_r2 = var_r4 + 0x38;
    temp_r0 = ((temp_r2 - 0x38) * 0x18) + (data_021eeebc + 0x5E6C);
    if (temp_r5 != temp_r2) {
        temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0);
        if ((((u32) (temp_r2_2 << 0x1D) >> 0x1D) != 0) && ((u32) ((u32) (temp_r2_2 * 2) >> 0x16) >= 0x64U) &&
            (((u32) (temp_r2_2 << 0x15) >> 0x1D) == 0) && (((u32) (M2C_FIELD(temp_r0, u8 *, 0xB) << 0x1E) >> 0x1F) == 0)) {
            temp_r0_2 = func_020def84(arg0, var_r4);
            if (M2C_FIELD(temp_r0_2, u8 *, 0xA) != 0) {
                var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
            } else {
                var_r0 = (s32) M2C_FIELD(func_020f7d38(), s8 *, 4);
            }
            if (var_r0 == 1) {
                return 1;
            }
            goto block_11;
        }
    }
block_11:
    var_r4 += 1;
    if (var_r4 >= 0x1C) {
        return 0;
    }
    goto loop_1;
}
