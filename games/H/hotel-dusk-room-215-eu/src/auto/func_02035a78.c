#include "m2c.h"

s32 func_0209bff8();
extern M2C_UNK data_020f0728;

s32 func_02035a78(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f0728;
    func_0209bff8(arg0 + 0xc);
    return arg0;
}
