/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

s32 func_0201dfa8(void *arg0, u32 arg1) {
    s32 temp_r1;

    if (arg1 >= 4U) {
        func_0201856c(0x16BA);
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u8 *, 0x25)) {
        temp_r1 = (arg1 * 0xC4) + (s32) (arg0 + 0x1C94);
        if ((u32) M2C_FIELD(temp_r1, u16 *, 0xC0) > 0x3CU) {
            return temp_r1 + 0x54;
        }
    }
    return 0;
}
