/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020318cc();  /* extern */
extern M2C_UNK data_02161258;
extern M2C_UNK data_0216125c;

s32 func_020319f4(s32 arg0) {
    if (func_020318cc(&data_02161258, &data_0216125c, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
