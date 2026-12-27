#include "m2c.h"

M2C_UNK *func_02054bac();          /* extern */
extern M2C_UNK data_020c3268;
extern s32 data_020f57b8;
extern s32 data_020f57c0;

M2C_UNK *func_0206f9ec(s32 arg0) {
    if (arg0 == 0) {
        return data_020f57c0 + 0x48;
    }
    if ((u32) (arg0 - 0x1C) <= 1U) {
        return data_020f57c0 + 0x8A68;
    }
    if ((arg0 <= 0) || (arg0 > 0xDD)) {
        return &data_020c3268;
    }
    return func_02054bac(data_020f57b8, 0xAA, arg0 + 0x78);
}
