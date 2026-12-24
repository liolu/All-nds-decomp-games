#include "m2c.h"

s32 func_020c39b0();
extern M2C_UNK data_020fa1a0;

s32 func_020941b0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa1a0;
    func_020c39b0(arg0 + 0x10, 0, 0x140);
    return arg0;
}
