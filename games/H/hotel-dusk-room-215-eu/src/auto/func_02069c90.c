#include "m2c.h"

s32 func_0209bff8();
extern M2C_UNK data_020f8d40;

s32 func_02069c90(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f8d40;
    func_0209bff8(arg0 + 0xc);
    return arg0;
}
