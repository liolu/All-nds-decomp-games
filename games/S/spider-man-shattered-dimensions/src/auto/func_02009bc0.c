/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200f2e0();               /* extern */
extern s32 data_0215810c;

s32 func_02009bc0(M2C_UNK arg0) {
    if (func_0200f2e0(arg0, data_0215810c, 0x400) == 0) {
        return data_0215810c;
    }
    return 0;
}
