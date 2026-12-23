/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200d05c();               /* extern */
extern s32 data_020e6ca8;

s32 func_02008614(M2C_UNK arg0) {
    if (func_0200d05c(arg0, data_020e6ca8, 0x400) == 0) {
        return data_020e6ca8;
    }
    return 0;
}
