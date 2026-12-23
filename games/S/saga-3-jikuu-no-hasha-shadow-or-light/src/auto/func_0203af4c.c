/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204decc();                        /* extern */
extern M2C_UNK data_0214720c;

s32 func_0203af4c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_0214720c, s32 *, 0x4C) != 0) {
        return func_0204decc(M2C_FIELD(&data_0214720c, s32 *, 0x4C), (u32) (arg1 << 0x10) >> 0xD);
    }
    return 0;
}
