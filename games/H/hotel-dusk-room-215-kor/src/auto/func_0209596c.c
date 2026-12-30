#include "m2c.h"

s32 func_020c37e8();
extern M2C_UNK data_020fa2b0;

s32 func_0209596c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa2b0;
    func_020c37e8(arg0 + 0x10, 0, 0x140);
    return arg0;
}
