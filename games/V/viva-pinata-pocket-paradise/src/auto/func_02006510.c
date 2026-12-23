/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202fb8c();                             /* extern */
extern M2C_UNK data_020ba3c8;
extern s32 data_027e00c0;

s32 func_02006510(void) {
    if (data_027e00c0 != 0x13) {
        return 0;
    }
    if (M2C_FIELD(&data_020ba3c8, s32 *, 4) & (1 << M2C_FIELD(&data_020ba3c8, u8 *, 0))) {
        return 0;
    }
    return func_0202fb8c(0x42);
}
