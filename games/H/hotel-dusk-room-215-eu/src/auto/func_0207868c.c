#include "m2c.h"

s32 func_020b6de4();
extern M2C_UNK data_02103e78;
extern M2C_UNK data_020faf0c;
extern s32 data_02100bbc[];
extern M2C_UNK data_020faf40;

M2C_UNK *func_0207868c(u32 arg0) {
    if (data_02100bbc[0] != 3) {
        M2C_FIELD(&data_020faf0c, s32 *, 0x34) = func_020b6de4(&data_02103e78, 0x20);
        M2C_FIELD(&data_020faf0c, s32 *, 0x38) = func_020b6de4(&data_02103e78, 0x21);
        M2C_FIELD(&data_020faf0c, s32 *, 0x3C) = func_020b6de4(&data_02103e78, 0x22);
    } else {
        M2C_FIELD(&data_020faf0c, s32 *, 0x34) = func_020b6de4(&data_02103e78, 0x20);
        M2C_FIELD(&data_020faf0c, s32 *, 0x38) = func_020b6de4(&data_02103e78, 0x21);
        M2C_FIELD(&data_020faf0c, s32 *, 0x3C) = func_020b6de4(&data_02103e78, 0x22);
        M2C_FIELD(&data_020faf0c, s32 *, 0x40) = func_020b6de4(&data_02103e78, 0x35);
    }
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
            return &data_020faf40;
    }
}
