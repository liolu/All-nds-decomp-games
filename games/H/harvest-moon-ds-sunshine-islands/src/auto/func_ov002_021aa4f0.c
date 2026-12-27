#include "m2c.h"

M2C_UNK func_ov002_021aa618();              /* extern */
extern s32 data_020ec870;

void func_ov002_021aa4f0(void *arg0) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5  = 0;
    temp_r4 = data_020ec870;
    var_r6  = 0;
    do {
        func_ov002_021aa618(M2C_FIELD(arg0, s32 *, 0x24) + var_r6, temp_r4);
        var_r5 += 1;
        var_r6 += 0x18;
    } while (var_r5 < 6);
}
