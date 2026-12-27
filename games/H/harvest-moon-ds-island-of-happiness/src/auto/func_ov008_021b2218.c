#include "m2c.h"

M2C_UNK func_ov008_021b1ccc(); /* extern */
M2C_UNK func_ov008_021b2160(); /* extern */
extern M2C_UNK data_ov008_021f5a50;

void func_ov008_021b2218(void *arg0, M2C_UNK *arg1) {
    s32 temp_r0;
    s32 var_r2;

    func_ov008_021b1ccc(arg1, arg0 + 0x10, 8);
    temp_r0 = ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 3) & 0x3F;
    if (temp_r0 < 0x38) {
        var_r2 = 0x38 - temp_r0;
    } else {
        var_r2 = 0x78 - temp_r0;
    }
    func_ov008_021b2160(arg0, &data_ov008_021f5a50, var_r2);
    func_ov008_021b2160(arg0, arg1, 8);
    func_ov008_021b1ccc(arg1, arg0, 0x10);
}
