/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

s32 func_0201df68(s32 arg0, u32 arg1) {
    if (arg1 >= 4U) {
        func_0201856c(0x16AD);
    }
    if ((u32) M2C_FIELD(((arg1 * 0xC4) + arg0), u16 *, 0x1D54) > 0x3CU) {
        return 1;
    }
    return 0;
}
