#include "m2c.h"

M2C_UNK func_0202ad04();     /* extern */
M2C_UNK func_0202d960();     /* extern */
s32 func_02090350();                                /* extern */
s32 func_02090370();                                /* extern */
extern u8 data_02157830;
extern M2C_UNK data_02157838;
extern M2C_UNK data_0215783c;

s32 func_020902a8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (data_02157830 == 0) {
        return 0;
    }
    if (func_02090350() != 0) {
        if (arg0 != -1) {
            func_0202ad04(&data_0215783c, arg0, 0);
        }
        func_0202ad04(&data_0215783c, arg1, arg2);
    }
    if (func_02090370() != 0) {
        if (arg0 != -1) {
            func_0202d960(&data_02157838, arg0, 0);
        }
        func_0202d960(&data_02157838, arg1, arg2);
    }
    return 1;
}
