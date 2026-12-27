#include "m2c.h"

s32 func_020f62dc();                                /* extern */
M2C_UNK func_020f7cdc();                            /* extern */
M2C_UNK func_020f7df8();                     /* extern */
M2C_UNK func_020fb3bc(); /* extern */
extern void *data_0227e4d4;
extern M2C_UNK func_020f8114;

s32 func_020f7660(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if ((func_020f62dc() != 0) || (M2C_FIELD(data_0227e4d4, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_020f7cdc();
    M2C_FIELD(data_0227e4d4, s32 *, 0x88) = arg1;
    M2C_FIELD(data_0227e4d4, s32 *, 0x8C) = arg2;
    M2C_FIELD(data_0227e4d4, s8 *, 0x2C)  = 0;
    func_020f7df8(5);
    func_020fb3bc((u8) (arg0 - 1), &func_020f8114, 0, arg3, arg4);
    return 1;
}
