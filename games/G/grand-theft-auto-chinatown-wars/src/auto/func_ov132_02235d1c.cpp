/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);
void func_ov132_02235ca8(...);
extern s32 data_ov132_02236760;
extern M2C_UNK data_ov132_02236780;
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235d1c(void) {
    s32 temp_r0_2;
    s32 temp_r0;
    s32 var_r4;
    s16 temp_r5;

    M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) ((s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) + 0x60));
    if ((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 4) >= 0x240) {
        M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) ((s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) - 0x240));
    }
    M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) ((s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) + 0x60));
    if ((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 4) >= 0x240) {
        M2C_FIELD(&data_ov132_022369a0, s16 *, 4) = (s16) ((s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4) - 0x240));
    }
    temp_r5                                   = (s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 4));
    M2C_FIELD(&data_ov132_022369a0, s16 *, 6) = (s16) ((s16) (temp_r5 + 0x60));
    if ((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 6) >= 0x240) {
        M2C_FIELD(&data_ov132_022369a0, s16 *, 6) = (s16) ((s16) (M2C_FIELD(&data_ov132_022369a0, s16 *, 6) - 0x240));
    }
    var_r4  = (s32) (0);
    temp_r0 = (s32) (((s32) ((s32) M2C_FIELD(&data_ov132_022369a0, s16 *, 6)) / (s32) (0x60)));
    do {
        if (var_r4 == temp_r0) {
            data_ov132_02236760 = var_r4;
        }
        var_r4 += 1;
    } while (var_r4 < 7);
    temp_r0_2 = (s32) (*(s32 *) ((s8 *) &data_ov132_02236780 + (((s32) ((s32) temp_r5) / (s32) (0x60)) * 4)));
    M2C_FIELD(&data_ov132_022369a0, s32 *, 0xC) = (s32) (temp_r0_2);
    func_ov132_02235ca8(temp_r0_2);
    M2C_FIELD(&data_ov132_022369a0, s32 *, 8)    = (s32) (0xFFFEE000);
    M2C_FIELD(&data_ov132_022369a0, s8 *, 0)     = (s8) (1);
    M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) = (s32) (0);
}
}
