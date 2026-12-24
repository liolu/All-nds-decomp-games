/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a6b8();
s32 func_0201b8d4();
s32 func_0201d534(s32 arg0) {
    int new_var;
    s32 temp_r4;
    if ((*((u8 *) (((s8 *) ((void *) func_0201a6b8())) + 0x10))) != 0) {
        return arg0 + 6;
    }
    temp_r4 = *((M2C_UNK *) arg0);
    new_var = func_0201b8d4() + 0xCA;
    return new_var + (0x16 * temp_r4);
}
