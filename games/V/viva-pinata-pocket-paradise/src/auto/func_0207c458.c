/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b7ebc;

s32 func_0207c458(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b7ebc + ((u32) (arg0 << 0x18) >> 0x16)));
}
