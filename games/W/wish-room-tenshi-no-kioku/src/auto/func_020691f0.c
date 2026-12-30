#include "m2c.h"

s32 func_0209a4bc();
extern M2C_UNK data_020f6fc0;

s32 func_020691f0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6fc0;
    func_0209a4bc(arg0 + 0xc);
    return arg0;
}
