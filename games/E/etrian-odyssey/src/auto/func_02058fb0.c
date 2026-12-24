#include "m2c.h"

M2C_UNK func_0201b648(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_020f0b9c;

void func_02058fb0(s32 arg0) {
    if ((arg0 == 1) && (M2C_FIELD(&data_020f0b9c, s32 *, 0x14) == 0)) {
        func_0201b648(2, 0x14);
        M2C_FIELD(&data_020f0b9c, s32 *, 0x10) = 0;
    }
    M2C_FIELD(&data_020f0b9c, s32 *, 0x14) = arg0;
}
