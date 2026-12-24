#include "m2c.h"

s32 func_0209a4b4();
extern M2C_UNK data_020f65ec;

s32 func_02068d58(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f65ec;
    func_0209a4b4(arg0 + 0xc);
    return arg0;
}
