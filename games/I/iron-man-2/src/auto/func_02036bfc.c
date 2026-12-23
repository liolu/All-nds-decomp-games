/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02036ad4();  /* extern */
extern M2C_UNK data_021ae4a0;
extern M2C_UNK data_021ae4a4;

s32 func_02036bfc(s32 arg0) {
    if (func_02036ad4(&data_021ae4a0, &data_021ae4a4, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
