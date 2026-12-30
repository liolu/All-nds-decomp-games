#include "m2c.h"

s32 func_0205bec8();
extern M2C_UNK data_020f6e44;

s32 func_0205b758(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6e44;
    func_0205bec8(arg0 + 0x48);
    return arg0;
}
