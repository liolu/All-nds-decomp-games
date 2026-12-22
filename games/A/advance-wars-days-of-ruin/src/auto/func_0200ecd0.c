#include "m2c.h"

s32 func_0200e234();                                /* extern */
M2C_UNK func_0200e8f4();                         /* extern */
extern M2C_UNK data_0212fccc;

s32 func_0200ecd0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0200e234() == 0) {
        return 1;
    }
    M2C_FIELD(&data_0212fccc, s32 *, 0x1C) = arg1;
    M2C_FIELD(&data_0212fccc, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_0212fccc, s32 *, 0x24) = arg0;
    func_0200e8f4(0x03006700);
    return 0;
}
