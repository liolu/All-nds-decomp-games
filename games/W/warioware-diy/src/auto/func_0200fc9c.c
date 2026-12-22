/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200a90c();                      /* extern */
void *func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c0588;

void func_0200fc9c(s32 arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    void *var_r0;

    var_r0 = arg1;
    if (arg1 != NULL) {
        var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c0588, -1);
    }
    if (var_r0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_r2 <= 0x10000) {
        temp_r1                        = ((s32) (temp_r2 + ((u32) (temp_r2 >> 4) >> 0x1B)) >> 5) + 0x1000;
        M2C_FIELD(var_r0, s32 *, 0xD4) = temp_r1;
        M2C_FIELD(var_r0, s32 *, 0xD8) = temp_r1;
    } else if (temp_r2 <= 0x18000) {
        temp_r1_2                      = temp_r2 - 0x10000;
        temp_r2_2                      = temp_r1_2 * temp_r1_2;
        temp_r2_3                      = (s32) (temp_r2_2 + ((u32) (temp_r2_2 >> 0xB) >> 0x14)) >> 0xC;
        temp_r1_3                      = 0x1800 - ((s32) (temp_r2_3 + ((u32) (temp_r2_3 >> 6) >> 0x19)) >> 7);
        M2C_FIELD(var_r0, s32 *, 0xD4) = temp_r1_3;
        M2C_FIELD(var_r0, s32 *, 0xD8) = temp_r1_3;
    } else if (temp_r2 >= 0x20000) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) (temp_r2 - 0x20000);
    }
    func_0200a90c(var_r0 + 0xC8);
}
