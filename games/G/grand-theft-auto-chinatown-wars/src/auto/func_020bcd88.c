/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_020bcd88(s32 arg0, s32 arg1) {
    if ((u32) M2C_FIELD(*M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))), void ***, 0x19C), u8 *, 0x18) > 1U) {
        return 1;
    }
    return 0;
}
