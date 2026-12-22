#include "m2c.h"

s32 func_020270b0();                /* extern */
M2C_UNK func_020270d4(); /* extern */
M2C_UNK func_0202d384();                            /* extern */
M2C_UNK func_0202d6fc();                       /* extern */
extern M2C_UNK data_020d88c4;

void func_0202d7a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    M2C_UNK var_r5;

    sp4 = arg0;
    func_0202d6fc(&sp4);
    if (M2C_FIELD(&data_020d88c4, s32 *, 4) == 3) {
        func_0202d384();
    }
    M2C_FIELD(&data_020d88c4, s32 *, 0x1C) = (s32) M2C_FIELD(&data_020d88c4, s32 *, 0x20);
    M2C_FIELD(&data_020d88c4, s32 *, 0x20) = sp4;
    M2C_FIELD(&data_020d88c4, s32 *, 0)    = arg1;
    M2C_FIELD(&data_020d88c4, s32 *, 4)    = 3;
    if (arg2 == 1) {
        var_r5 = -0x10;
    } else {
        var_r5 = 0x10;
    }
    func_020270d4(0, 4, func_020270b0(0, 4), var_r5, M2C_FIELD(&data_020d88c4, s32 *, 0));
}
