#include "m2c.h"

s32 func_02089acc();
extern M2C_UNK data_020ed494;

s32 func_020241fc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ed494;
    func_02089acc(arg0 + 0xc);
    return arg0;
}
