/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c43e4;

void func_0205edac(void *arg0, s32 arg1) {
    if (arg1 != 2) {
        M2C_FIELD(&data_020c43e4, u8 *, 1) = (u8) (M2C_FIELD(&data_020c43e4, u8 *, 1) - 1);
    }
    M2C_FIELD(arg0, s32 *, 0x43C) = arg1;
}
