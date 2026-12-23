/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202b310();  /* extern */
extern M2C_UNK data_02069cb0;
extern M2C_UNK data_02069cb4;

s32 func_0202b69c(s32 arg0) {
    if (func_0202b310(&data_02069cb0, &data_02069cb4, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
