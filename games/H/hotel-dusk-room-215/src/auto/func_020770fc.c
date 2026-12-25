#include "m2c.h"

s32 func_020b4df0();
extern M2C_UNK data_020f8604;
extern M2C_UNK data_020f8638;
extern M2C_UNK data_02100998;

M2C_UNK *func_020770fc(u32 arg0) {
    M2C_FIELD(&data_020f8604, s32 *, 0x34) = func_020b4df0(&data_02100998, 0x20);
    M2C_FIELD(&data_020f8604, s32 *, 0x38) = func_020b4df0(&data_02100998, 0x21);
    M2C_FIELD(&data_020f8604, s32 *, 0x3C) = func_020b4df0(&data_02100998, 0x22);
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
            return &data_020f8638;
    }
}
