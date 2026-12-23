/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210d910();  /* extern */
extern M2C_UNK data_021630b0;
extern M2C_UNK data_021630b4;

s32 func_0210dc7c(s32 arg0) {
    if (func_0210d910(&data_021630b0, &data_021630b4, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
