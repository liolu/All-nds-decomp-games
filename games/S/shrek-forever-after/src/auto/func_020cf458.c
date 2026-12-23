/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0215708c();    /* extern */

void func_020cf458(void *arg0) {
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, u8 *, 0x1BF) != 0) {
        sp4 = 0x1A;
        func_ov000_0215708c(arg0, &sp4, 0);
        return;
    }
    sp0 = 0x19;
    func_ov000_0215708c(arg0, &sp0, 0);
}
