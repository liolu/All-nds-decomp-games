/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200db34();                                /* extern */
extern M2C_UNK data_020bb570;

s32 func_0200ec7c(void) {
    if ((M2C_FIELD(&data_020bb570, s32 *, 0x28) == 0) || ((u32) M2C_FIELD(&data_020bb570, u32 *, 0x2C) < func_0200db34())) {
        return 1;
    }
    return 0;
}
