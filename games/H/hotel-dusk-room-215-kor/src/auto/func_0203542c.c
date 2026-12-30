#include "m2c.h"

s32 func_0209bf5c();
extern M2C_UNK data_020ee928;

s32 func_0203542c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ee928;
    func_0209bf5c(arg0 + 0xc);
    return arg0;
}
