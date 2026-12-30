#include "m2c.h"

s32 func_0209bf5c();
extern M2C_UNK data_020f3430;

s32 func_02039fec(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f3430;
    func_0209bf5c(arg0 + 0xc);
    return arg0;
}
