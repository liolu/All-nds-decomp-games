#include "m2c.h"

s32 func_0208a5c0();
extern M2C_UNK data_020eedec;

s32 func_02024858(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eedec;
    func_0208a5c0(arg0 + 0xc);
    return arg0;
}
