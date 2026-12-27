#include "m2c.h"

M2C_UNK func_020f7df8();                     /* extern */
M2C_UNK func_020f9bc8();                            /* extern */
extern void *data_0227e4d4;

void func_020f806c(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_0227e4d4, s32 *, 0x64) = arg1;
        func_020f7df8(3);
        func_020f9bc8();
    } else {
        func_020f7df8(0);
    }
    temp_r3 = M2C_FIELD(data_0227e4d4, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(data_0227e4d4, s32 *, 0x74));
}
