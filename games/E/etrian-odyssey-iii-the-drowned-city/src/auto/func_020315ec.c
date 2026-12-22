/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
extern M2C_UNK data_021029d4;

void func_020315ec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 & 0x80) && (temp_r0 & 0x100)) {
        return;
    }
    temp_r5 = M2C_FIELD(&data_021029d4, s32 *, 0x200);
    if (temp_r5 >= 0x80) {
        func_02005578();
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (!(temp_r0_2 & 0x80)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0_2 | 0x10);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (!(temp_r0_3 & 0x100)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0_3 | 0x20);
    }
    *((M2C_UNK *) ((s8 *) &data_021029d4 + (temp_r5 * 4))) = arg0;
    M2C_FIELD(&data_021029d4, s32 *, 0x200)                = (s32) (M2C_FIELD(&data_021029d4, s32 *, 0x200) + 1);
}
