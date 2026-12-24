/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();                        /* extern */
M2C_UNK func_ov132_02235cd0();                   /* extern */
extern s32 data_ov132_02236760;
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235eac(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    if ((s32) M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) > 0) {
        temp_r0                                      = M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) - 1;
        M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) = temp_r0;
        if (temp_r0 == 1) {
            var_r4    = 0;
            temp_r0_2 = _s32_div_f(M2C_FIELD(&data_ov132_022369a0, s16 *, 4), 0x60);
            do {
                if (var_r4 == temp_r0_2) {
                    data_ov132_02236760 = var_r4;
                }
                var_r4 += 1;
            } while (var_r4 < 7);
            M2C_FIELD(&data_ov132_022369a0, s8 *, 0) = 1;
            func_ov132_02235cd0(0);
        }
    }
}
