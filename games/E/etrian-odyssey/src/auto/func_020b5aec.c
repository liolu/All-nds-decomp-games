#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0204c1a4(s32);                         /* extern */
M2C_UNK func_02061fb8(M2C_UNK);                     /* extern */
extern s32 data_020f2e8c;

void func_020b5aec(void *arg0) {
    s32 var_r4_2;
    u32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    for (var_r4 = 0; var_r4 < (u32) M2C_FIELD(var_r5, u32 *, 0x374); var_r4 += 1) {
        func_02019a50();
    }
    var_r4_2                        = 0;
    M2C_FIELD(var_r5, u32 *, 0x374) = 0U;
    do {
        func_0204c1a4(M2C_FIELD(var_r5, s32 *, 0x74));
        var_r4_2 += 1;
        var_r5 += 0x14;
    } while (var_r4_2 < 2);
    func_02061fb8(0x2A);
    data_020f2e8c = 0;
}
