#include "m2c.h"

s32 func_020b4e1c();                                /* extern */
s32 func_020b4e80();                /* extern */
M2C_UNK func_020b52c0();                            /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_020c700c();            /* extern */
extern M2C_UNK data_022726c0;

s32 func_020b4c10(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    if (func_020b4e1c() != 0) {
        func_020c6abc(temp_r4);
        return 3;
    }
    temp_r0 = func_020b4e80(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b52c0();
    func_020c700c(0xA, 0);
    M2C_FIELD(&data_022726c0, s32 *, 4) = 0;
    M2C_FIELD(&data_022726c0, s16 *, 0) = 0;
    func_020c6abc(temp_r4);
    return 0;
}
