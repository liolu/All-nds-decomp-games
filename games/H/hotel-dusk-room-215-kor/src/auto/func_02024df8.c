#include "m2c.h"

s32 func_02089acc();
extern M2C_UNK data_020ed600;

s32 func_02024df8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed600;
    func_02089acc(arg0 + 0x10);
    return arg0;
}
