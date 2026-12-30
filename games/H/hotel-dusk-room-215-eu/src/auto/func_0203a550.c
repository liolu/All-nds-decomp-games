#include "m2c.h"

s32 func_0209bff8();
extern M2C_UNK data_020f465c;

s32 func_0203a550(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f465c;
    func_0209bff8(arg0 + 0xc);
    return arg0;
}
