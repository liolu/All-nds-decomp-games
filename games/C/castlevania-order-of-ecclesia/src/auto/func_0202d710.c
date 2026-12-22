#include "m2c.h"

M2C_UNK func_020270d4(); /* extern */
M2C_UNK func_0202d6fc();                       /* extern */
extern M2C_UNK data_020d88c4;
extern M2C_UNK data_0211f108;

void func_0202d710(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    M2C_UNK var_r2;

    sp4 = arg0;
    func_0202d6fc(&sp4);
    M2C_FIELD(&data_020d88c4, s32 *, 0x20) = sp4;
    M2C_FIELD(&data_020d88c4, s32 *, 0x1C) = -1;
    M2C_FIELD(&data_020d88c4, s32 *, 0x14) = -1;
    M2C_FIELD(&data_020d88c4, s32 *, 0x10) = -1;
    M2C_FIELD(&data_020d88c4, s32 *, 0xC)  = -1;
    M2C_FIELD(&data_020d88c4, s32 *, 8)    = -1;
    M2C_FIELD(&data_020d88c4, s32 *, 0)    = arg1;
    M2C_FIELD(&data_020d88c4, s32 *, 4)    = 1;
    M2C_FIELD(&data_0211f108, s32 *, 4)    = 0;
    if (arg2 == 1) {
        var_r2 = -0x10;
    } else {
        var_r2 = 0x10;
    }
    func_020270d4(0, 4, var_r2, 0, M2C_FIELD(&data_020d88c4, s32 *, 0));
}
