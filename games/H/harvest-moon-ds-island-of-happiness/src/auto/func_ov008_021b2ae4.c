#include "m2c.h"

M2C_UNK func_ov008_021b22c4(); /* extern */
M2C_UNK func_ov008_021b2a2c(); /* extern */
extern M2C_UNK data_ov008_021f5b90;

void func_ov008_021b2ae4(void *arg0, M2C_UNK *arg1) {
    s32 temp_r0;
    s32 var_r2;

    func_ov008_021b22c4(arg1, arg0 + 0x14, 8);
    temp_r0 = ((u32) M2C_FIELD(arg0, u32 *, 0x18) >> 3) & 0x3F;
    if (temp_r0 < 0x38) {
        var_r2 = 0x38 - temp_r0;
    } else {
        var_r2 = 0x78 - temp_r0;
    }
    func_ov008_021b2a2c(arg0, &data_ov008_021f5b90, var_r2);
    func_ov008_021b2a2c(arg0, arg1, 8);
    func_ov008_021b22c4(arg1, arg0, 0x14);
}
