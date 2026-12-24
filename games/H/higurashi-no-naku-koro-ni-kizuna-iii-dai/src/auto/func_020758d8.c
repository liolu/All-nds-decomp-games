#include "m2c.h"

s32 func_0206646c();                                /* extern */
M2C_UNK func_02075b30();                            /* extern */
M2C_UNK func_02075cc8();                            /* extern */
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_020758d8(void) {
    s32 temp_r0;

    temp_r0 = func_0206646c();
    if (temp_r0 == 1) {
        M2C_FIELD(&data_021053d0, s8 *, 0x8C6) = 0;
        data_0210f388                          = 6;
    } else if (temp_r0 == 2) {
        data_0210f388                          = 2;
        M2C_FIELD(&data_021053d0, s8 *, 0x8C5) = 3;
        func_02075b30();
    }
    func_02075cc8();
}
