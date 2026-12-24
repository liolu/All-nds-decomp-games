/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e021c;
s32 func_0200d5d0(s32 arg0, u32 arg1) {
    return arg0 + (((arg1 >> ((char) 1)) * (*((s32 *) (((s8 *) (&data_027e021c)) + 0x5C)))) * 2);
}
