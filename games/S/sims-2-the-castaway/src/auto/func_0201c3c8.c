#include "m2c.h"

s32 func_020917e0(M2C_UNK);                         /* extern */
M2C_UNK func_02091fbc(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_0201c3c8(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x140) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_02091fbc(func_020917e0(var_r0), temp_r4, 0, 0, 0xF0, 0x10);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_r4_2 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x140) & 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    func_02091fbc(func_020917e0(var_r0_2), M2C_FIELD(temp_r4_2, s32 *, 0x1C), 0, 0, 0xE0, 0x10);
}
