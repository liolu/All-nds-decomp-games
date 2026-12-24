#include "m2c.h"

M2C_UNK func_02007688(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 data_020f2d50;
extern M2C_UNK func_020a02cc;

void func_020a0270(void) {
    s32 temp_r0;

    temp_r0 = func_0205960c(&func_020a02cc, 0, 0, 0, 0x6C, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_02007688(temp_r0, 0, 0x6C);
    data_020f2d50 = temp_r0;
}
