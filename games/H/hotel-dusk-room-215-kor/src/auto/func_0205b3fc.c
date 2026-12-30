#include "m2c.h"

s32 func_0205bb6c();
extern M2C_UNK data_020f4ad4;

s32 func_0205b3fc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4ad4;
    func_0205bb6c(arg0 + 0x48);
    return arg0;
}
