#include "m2c.h"

s32 func_020c3c9c();
extern M2C_UNK data_020fa994;

s32 func_0209427c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa994;
    func_020c3c9c(arg0 + 0x10, 0, 0x140);
    return arg0;
}
