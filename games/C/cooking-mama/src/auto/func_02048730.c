/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
M2C_UNK func_0202c03c();                /* extern */
extern M2C_UNK data_0210f608;
extern M2C_UNK func_02048438;

s32 func_02048730(void) {
    s32 var_r0;
    s32 temp_r2;
    void *temp_r1;
    s32 temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;
    s32 var_r6;

    temp_r0 = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x28) += 1;
    temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0210f608, void **, 0xE4), s16 *, 6);
    if ((s32) temp_r0_2 <= 0x12C) {
        M2C_FIELD(M2C_FIELD(&data_0210f608, void **, 0xE4), s16 *, 6) += 5;
    }
    for (var_r6 = 0; var_r6 < 0xE; var_r6 += 1) {
        if (((s16 *) ((s8 *) temp_r0 + 0x34))[var_r6] != 0) {
            temp_r0_3 = M2C_FIELD(temp_r0, s32 *, 0x28);
            if (temp_r0_3 < 0x32) {
                temp_r1 = *((s8 **) ((s8 *) &data_0210f608 + ((var_r6 + 0xF) * 4)));
                M2C_FIELD(temp_r1, s16 *, 8) += 3;
            } else if (temp_r0_3 == 0x32) {
                temp_r2 = M2C_FIELD(((s32 *) &data_0210f608)[(u32) (var_r6 + 0x1D)], s16 *, 8);
                M2C_FIELD(((s32 *) &data_0210f608)[(u32) (var_r6 + 0xF)], s16 *, 8) = temp_r2;
                func_0202bfe4(((s32 *) &data_0210f608)[(u32) (var_r6 + 0xF)], 0, temp_r2, ((u32) (var_r6 + 0xF)));
                func_0202c03c(((s32 *) &data_0210f608)[(u32) (var_r6 + 0x1D)], 0x17);
            }
        }
    }
    var_r0 = M2C_FIELD(temp_r0, s32 *, 0x28);
    if (var_r0 >= 0x42) {
        var_r0                          = (s32) &func_02048438;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 *, 0)    = (s32) &func_02048438;
    }
    return var_r0;
}
