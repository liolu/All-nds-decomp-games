/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();                                /* extern */
extern s32 data_027e06f8;

s32 func_0207212c(void *arg0) {
    if ((0x20 & ((u32) (M2C_FIELD(arg0, u16 *, 0x16) << 0x1A) >> 0x1A)) && (*M2C_FIELD(arg0, s32 **, 0xC) != 0)) {
        return func_02021710();
    }
    return data_027e06f8;
}
