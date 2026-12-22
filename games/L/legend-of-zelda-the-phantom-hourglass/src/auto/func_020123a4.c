#include "m2c.h"

extern s32 (*data_02057514)(M2C_UNK, M2C_UNK, M2C_UNK);

u32 func_020123a4(M2C_UNK arg0, M2C_UNK arg1) {
    return (u32) (data_02057514(arg0, arg1, 0) << 0x10) >> 0xD;
}
