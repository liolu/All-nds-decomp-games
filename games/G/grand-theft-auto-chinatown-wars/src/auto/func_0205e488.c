/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_0205e488(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0x1C);
        if (temp_r1 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1, 0);
            M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x65U);
    M2C_FIELD(sp0, s8 *, 0x66C) = 0;
}
