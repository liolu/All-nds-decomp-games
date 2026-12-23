/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02001034();     /* extern */
M2C_UNK func_0200b3e8();       /* extern */

void func_0200eb5c(s32 *arg0, void *arg1) {
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg1, u8 *, 0x9D) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x190) == 2) {
            *arg0 = 0x1000;
            return;
        }
        sp0 = M2C_FIELD(arg1, s32 *, 0x18C);
        sp4 = M2C_FIELD(arg1, s32 *, 0x188);
        func_02001034(&sp8, &sp4, &sp0);
        func_0200b3e8(arg0, 0x3F800000, &sp8);
        return;
    }
    *arg0 = 0;
}
