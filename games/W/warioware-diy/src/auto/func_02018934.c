/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                     /* extern */

void func_02018934(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_0201856c(0x284);
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
        M2C_FIELD(arg0, u32 *, 0x14) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
