/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
void func_ov132_02235ca8();
extern M2C_UNK data_ov132_02236780;
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235dbc(s32 arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) + 0x60);
    if ((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 4) >= 0x240) {
        M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) - 0x240);
    }
    if (arg0 != 0) {
        temp_r0 =
            *(s32 *) ((s8 *) &data_ov132_02236780 + (_s32_div_f((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 4), 0x60) * 4));
        M2C_FIELD(&data_ov132_022369a0, s32 *, 0xC) = temp_r0;
        func_ov132_02235ca8(temp_r0);
    }
    M2C_FIELD(&data_ov132_022369a0, s32 *, 8) = 0x12000;
}
