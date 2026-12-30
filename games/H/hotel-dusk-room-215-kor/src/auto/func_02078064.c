#include "m2c.h"

s32 func_020b6594();
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_020f85cc;
extern s32 data_020fdb1c[];
extern M2C_UNK data_020f85e0;

M2C_UNK *func_02078064(u32 arg0) {
    if (data_020fdb1c[0] != 3) {
        M2C_FIELD(&data_020f85cc, s32 *, 0x14) = func_020b6594(&data_02100ddc, 0x20);
        M2C_FIELD(&data_020f85cc, s32 *, 0x18) = func_020b6594(&data_02100ddc, 0x21);
        M2C_FIELD(&data_020f85cc, s32 *, 0x1C) = func_020b6594(&data_02100ddc, 0x22);
    } else {
        M2C_FIELD(&data_020f85cc, s32 *, 0x14) = func_020b6594(&data_02100ddc, 0x20);
        M2C_FIELD(&data_020f85cc, s32 *, 0x18) = func_020b6594(&data_02100ddc, 0x21);
        M2C_FIELD(&data_020f85cc, s32 *, 0x1C) = func_020b6594(&data_02100ddc, 0x22);
        M2C_FIELD(&data_020f85cc, s32 *, 0x20) = func_020b6594(&data_02100ddc, 0x35);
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
            return &data_020f85e0;
    }
}
