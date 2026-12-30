#include "m2c.h"

s32 func_02036bfc();
extern M2C_UNK data_020ef95c;

s32 func_02037cb0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ef95c;
    func_02036bfc(arg0 + 0xc);
    return arg0;
}
