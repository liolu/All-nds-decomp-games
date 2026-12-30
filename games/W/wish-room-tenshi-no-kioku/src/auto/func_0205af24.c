#include "m2c.h"

s32 func_0205b694();
extern M2C_UNK data_020f4444;

s32 func_0205af24(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4444;
    func_0205b694(arg0 + 0x48);
    return arg0;
}
