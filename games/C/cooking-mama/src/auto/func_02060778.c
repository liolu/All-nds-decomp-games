/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_02000d54();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK func_0206070c;

s32 func_02060778(void) {
    s32 temp_r5;
    s32 temp_r0;
    void *temp_r4;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r2_2;
    s32 var_r0;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_r5 = func_0202f368();
    temp_r0 = func_0206e770();
    if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x20), s32 *, 0x28) == 0) {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x24) = 0;
        return 0;
    }
    temp_r4   = M2C_FIELD(temp_r5, void **, 0x1C);
    temp_r1   = M2C_FIELD(temp_r4, s16 *, 6) - M2C_FIELD(temp_r0, u16 *, 0);
    temp_r0_2 = M2C_FIELD(temp_r4, s16 *, 8) - M2C_FIELD(temp_r0, u16 *, 2);
    temp_r2   = (temp_r1 * temp_r1) + (temp_r0_2 * temp_r0_2);
    if (temp_r2 > 0x10) {
        temp_r4_2 = func_02000d54(temp_r0_2, temp_r1, temp_r2);
        if (M2C_FIELD(temp_r5, s32 *, 0x2C) == 0) {
            M2C_FIELD(temp_r5, s32 *, 0x2C) = 1;
        } else {
            temp_r2_2 = temp_r4_2 - M2C_FIELD(temp_r5, s32 *, 0x28);
            if (temp_r2_2 > 0x8000) {
                M2C_FIELD(temp_r5, s32 *, 0x24) += (temp_r2_2 - 0x10000);
            } else if (temp_r2_2 < -0x8000) {
                M2C_FIELD(temp_r5, s32 *, 0x24) += (temp_r2_2 + 0x10000);
            } else {
                M2C_FIELD(temp_r5, s32 *, 0x24) += temp_r2_2;
            }
        }
        var_r0 = M2C_FIELD(temp_r5, s32 *, 0x24);
        if (var_r0 < 0) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 > 0xE000) {
            func_0202ec14(0x6D);
            temp_r2_3 = M2C_FIELD(temp_r5, void **, 0x20);
            var_r0    = (s32) &func_0206070c;
            M2C_FIELD(temp_r2_3, s32 *, 0x2C) -= 1;
            temp_r2_4 = M2C_FIELD(temp_r5, void **, 0x20);
            M2C_FIELD(temp_r2_4, s32 *, 0x30) += 1;
            M2C_FIELD(temp_r5, s32 *, 0) = (s32) &func_0206070c;
        }
        M2C_FIELD(temp_r5, s32 *, 0x28) = temp_r4_2;
        return var_r0;
    }
    M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x24) = 0;
    return 0;
}
