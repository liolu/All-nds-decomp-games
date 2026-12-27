/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */
extern M2C_UNK data_ov003_022af544;

void func_ov003_0228bfb4(void) {
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    temp_r0 = func_ov003_0228c0dc(1);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 8) & 0x10) {
        temp_r1                     = func_ov003_0228c0dc(0x10);
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & 0xEF);
        M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, void *, s32), 4)(1, temp_r1, 0xD28);
    }
    if (M2C_FIELD(temp_r0, u8 *, 8) & 8) {
        temp_r1_2                   = func_ov003_0228c0dc(8);
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & 0xF7);
        M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, void *, s32), 4)(1, temp_r1_2, 0xC);
    }
    if (M2C_FIELD(temp_r0, u8 *, 8) & 4) {
        temp_r1_3                   = func_ov003_0228c0dc(4);
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & 0xFB);
        M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, void *, s32), 4)(1, temp_r1_3, 0x58);
    }
    if (M2C_FIELD(temp_r0, u8 *, 8) & 2) {
        temp_r1_4                   = func_ov003_0228c0dc(2);
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & 0xFD);
        M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, void *, s32), 4)(1, temp_r1_4, 0x2300);
    }
    temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 8);
    if (!(temp_r0_2 & 1)) {
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 8) = (u8) (temp_r0_2 & 0xFE);
    M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK, void *, s32), 4)(1, temp_r0, 0xCC);
    M2C_FIELD(&data_ov003_022af544, s32 *, 0xC) = 0;
}
