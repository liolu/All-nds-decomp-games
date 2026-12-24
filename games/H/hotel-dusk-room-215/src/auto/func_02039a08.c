#include "m2c.h"

s32 func_0209a4b4();
extern M2C_UNK data_020f1f84;

s32 func_02039a08(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f1f84;
    func_0209a4b4(arg0 + 0xc);
    return arg0;
}
