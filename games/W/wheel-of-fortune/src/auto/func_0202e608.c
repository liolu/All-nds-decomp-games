/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202e4e0();  /* extern */
extern M2C_UNK data_020ef7d4;
extern M2C_UNK data_020ef7d8;

s32 func_0202e608(s32 arg0) {
    if (func_0202e4e0(&data_020ef7d4, &data_020ef7d8, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
