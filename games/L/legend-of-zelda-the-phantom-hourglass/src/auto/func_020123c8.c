#include "m2c.h"

extern s32 (*data_0205750c)(M2C_UNK, M2C_UNK, M2C_UNK);

u32 func_020123c8(M2C_UNK arg0, M2C_UNK arg1) {
    return (u32) (data_0205750c(arg0, arg1, 0) << 0x10) >> 0xD;
}
