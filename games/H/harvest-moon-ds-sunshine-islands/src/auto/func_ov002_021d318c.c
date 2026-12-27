#include "m2c.h"

M2C_UNK *func_02054bac();          /* extern */
extern s32 data_020f57b8;
extern M2C_UNK data_ov002_021dcccc;

M2C_UNK *func_ov002_021d318c(s32 arg0) {
    if ((arg0 < 0) || (arg0 > 0x23)) {
        return &data_ov002_021dcccc;
    }
    return func_02054bac(data_020f57b8, 0xAA, arg0 + 0x17C);
}
