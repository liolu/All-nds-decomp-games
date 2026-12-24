#include "m2c.h"

s32 func_0205b214();
extern M2C_UNK data_020f472c;

s32 func_0205aaa4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f472c;
    func_0205b214(arg0 + 0x48);
    return arg0;
}
