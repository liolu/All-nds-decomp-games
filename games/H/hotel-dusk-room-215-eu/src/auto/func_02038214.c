#include "m2c.h"

s32 func_02037248();
extern M2C_UNK data_020f1960;

s32 func_02038214(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f1960;
    func_02037248(arg0 + 0xc);
    return arg0;
}
