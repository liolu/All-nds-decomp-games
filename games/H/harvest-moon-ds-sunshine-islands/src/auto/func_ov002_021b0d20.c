#include "m2c.h"

M2C_UNK func_ov002_021b0efc();                   /* extern */
M2C_UNK func_ov002_021b16b8();              /* extern */
extern s32 data_020ec870;

void func_ov002_021b0d20(void *arg0) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    func_ov002_021b0efc(M2C_FIELD(arg0, s32 *, 0xC));
    var_r5  = M2C_FIELD(arg0, s32 *, 8);
    temp_r4 = data_020ec870;
    var_r6  = 0;
    do {
        func_ov002_021b16b8(var_r5, temp_r4);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < 9);
}
