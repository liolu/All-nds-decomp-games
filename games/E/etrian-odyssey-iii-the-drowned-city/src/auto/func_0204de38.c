/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_021143c0;

void func_0204de38(void) {
    u16 var_r6;
    void *temp_r1;

    var_r6 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_021143c0, void **, 0x14) + (var_r6 * 4)), s32 *, 0xCB8) != 0) {
            func_0202b6e4();
            M2C_FIELD((M2C_FIELD(&data_021143c0, void **, 0x14) + (var_r6 * 4)), s32 *, 0xCB8) = 0;
        }
        temp_r1 = M2C_FIELD(&data_021143c0, void **, 0x14) + var_r6;
        var_r6 += 1;
        M2C_FIELD(temp_r1, s8 *, 0xCA9) = 0;
    } while ((u32) var_r6 < 4U);
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s16 *, 0x163C) = 0;
}
