/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_021e11e4;
extern M2C_UNK data_027e0118;

void func_02063264(void *arg0) {
    u32 var_r4_2;
    u32 var_r6;
    void *var_r4;
    void *var_r5;

    var_r5 = arg0;
    func_02007ac4(&data_027e0118, M2C_FIELD(var_r5, s32 *, 0x354), 0);
    var_r6                          = 0;
    M2C_FIELD(var_r5, s32 *, 0x354) = 0;
    if (M2C_FIELD(&data_021e11e4, s32 *, 0x58) == 1) {
        var_r4 = var_r5;
        do {
            func_02007ac4(&data_027e0118, M2C_FIELD(var_r4, s32 *, 0x5D8), 0);
            var_r6 += 1;
            M2C_FIELD(var_r4, s32 *, 0x5D8) = 0;
            var_r4 += 4;
        } while (var_r6 < 0x14U);
    }
    var_r4_2 = 0;
    do {
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5, s32 *, 0x628), 0);
        M2C_FIELD(var_r5, s32 *, 0x628) = 0;
        var_r4_2 += 1;
        var_r5 += 4;
    } while (var_r4_2 < 2U);
}
