#include "m2c.h"

s32 func_020b5110();
extern M2C_UNK data_020f8df8;
extern M2C_UNK data_020f8e2c;
extern M2C_UNK data_02100e98;

M2C_UNK *func_0207754c(u32 arg0) {
    M2C_FIELD(&data_020f8df8, s32 *, 0x34) = func_020b5110(&data_02100e98, 0x20);
    M2C_FIELD(&data_020f8df8, s32 *, 0x38) = func_020b5110(&data_02100e98, 0x21);
    M2C_FIELD(&data_020f8df8, s32 *, 0x3C) = func_020b5110(&data_02100e98, 0x22);
    switch (arg0) {
        case 0:
            return NULL;
        default:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return &data_020f8e2c;
    }
}
