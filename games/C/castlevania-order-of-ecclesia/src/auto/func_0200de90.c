#include "m2c.h"

s32 func_0200d4ac();                                /* extern */
M2C_UNK func_0200dab4();                         /* extern */
extern M2C_UNK data_020f8c6c;

s32 func_0200de90(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0200d4ac() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020f8c6c, s32 *, 0x1C) = arg1;
    M2C_FIELD(&data_020f8c6c, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_020f8c6c, s32 *, 0x24) = arg0;
    func_0200dab4(0x03006700);
    return 0;
}
