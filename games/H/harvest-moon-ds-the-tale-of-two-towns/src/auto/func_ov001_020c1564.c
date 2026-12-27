/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020c1950();                     /* extern */
M2C_UNK func_ov001_0211c05c(); /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c1564(void) {
    s32 temp_r1;
    u32 temp_r2;
    u32 var_r1;
    void *temp_r0;

    temp_r0                      = func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    M2C_FIELD(temp_r0, s32 *, 8) = 0x200;
    temp_r2                      = M2C_FIELD(temp_r0, u32 *, 0x70);
    temp_r1                      = temp_r2 & ~0xFF000000;
    if ((u32) ((temp_r2 >> 0x18) - 5) <= 1U) {
        var_r1 = temp_r1 | 0x07000000;
    } else {
        var_r1 = temp_r1 | 0x04000000;
    }
    M2C_FIELD(temp_r0, u32 *, 0x70) = var_r1;
    if (M2C_FIELD(temp_r0, u8 *, 0x65) != 0) {
        return;
    }
    func_ov001_0211c05c(temp_r0, 0x18, 0);
}
