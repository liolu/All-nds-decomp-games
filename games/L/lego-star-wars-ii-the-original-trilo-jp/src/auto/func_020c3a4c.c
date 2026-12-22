/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020c34a4();  /* extern */
extern M2C_UNK data_02112b84;
extern M2C_UNK data_02112b88;

s32 func_020c3a4c(s32 arg0) {
    if (func_020c34a4(&data_02112b84, &data_02112b88, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
