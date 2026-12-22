/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202867c();                          /* extern */
M2C_UNK func_0202888c();                 /* extern */
extern M2C_UNK data_020a85f4;

void func_0203b00c(s32 arg0) {
    s16 temp_r1;
    s16 var_r2;
    void *temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020a85f4 + (arg0 * 4)));
    temp_r1 = M2C_FIELD(temp_r4, s16 *, 0x1F70);
    if ((s32) temp_r1 <= 0) {
        M2C_FIELD(temp_r4, u8 *, 0x201C) = 1U;
        var_r2                           = 0;
    } else {
        var_r2 = temp_r1 - M2C_FIELD(temp_r4, s16 *, 0x1F72);
        if ((s32) var_r2 < 0) {
            M2C_FIELD(temp_r4, u8 *, 0x201C) = 1U;
            var_r2                           = 0;
        }
    }
    M2C_FIELD(temp_r4, s16 *, 0x1F74) = var_r2;
    M2C_FIELD(temp_r4, s8 *, 0x128)   = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1F7E) = var_r2;
    func_0202867c(M2C_FIELD(temp_r4, s8 *, 0x120));
    if (arg0 != 0) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x201C) == 0) {
        return;
    }
    func_0202888c(M2C_FIELD(temp_r4, s8 *, 0x120), 0x20000000);
    func_0202888c(M2C_FIELD(temp_r4, s8 *, 0x120), 0x40000000);
}
