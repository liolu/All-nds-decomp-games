#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_0202f248();               /* extern */
extern M2C_UNK data_ov008_021f9d2c;
extern M2C_UNK data_ov008_021f9d9c;
extern M2C_UNK data_ov008_021f9df0;
extern M2C_UNK data_ov008_021f9e08;

void func_ov008_021e86dc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = arg1;
    if (var_r5 == -1) {
        var_r5 = M2C_FIELD(arg0, s32 *, 8) - arg2;
    }
    if (var_r5 > (s32) M2C_FIELD(arg0, s32 *, 8)) {
        func_0202e148(&data_ov008_021f9df0, &data_ov008_021f9d9c, &data_ov008_021f9d2c, 0x4F);
    }
    if (arg2 > (s32) (M2C_FIELD(arg0, s32 *, 8) - var_r5)) {
        func_0202e148(&data_ov008_021f9e08, &data_ov008_021f9d9c, &data_ov008_021f9d2c, 0x50);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + var_r5;
    func_0202f248(temp_r0, temp_r0 + arg2, (M2C_FIELD(arg0, s32 *, 8) - var_r5) - arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
}
