#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_0204c1a4(s32);                         /* extern */
extern s32 data_020f2d5c;

void func_020a3f34(void *arg0) {
    u32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r4 = 0x159;
        do {
            func_02019a50();
            var_r4 += 1;
        } while (var_r4 <= 0x15CU);
    }
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0xC8));
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    func_0204c1a4(M2C_FIELD(arg0, s32 *, 0xC4));
    data_020f2d5c = 0;
}
