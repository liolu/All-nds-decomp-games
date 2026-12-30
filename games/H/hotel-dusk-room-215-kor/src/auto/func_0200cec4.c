#include "m2c.h"

s32 func_02089acc();
extern M2C_UNK data_020ebac8;

s32 func_0200cec4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebac8;
    func_02089acc(arg0 + 0x14);
    return arg0;
}
