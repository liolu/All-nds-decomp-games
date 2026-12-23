/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020249ec();                    /* extern */
M2C_UNK func_02067fcc();        /* extern */
M2C_UNK func_02067fd8();               /* extern */

void func_02067f78(void *arg0, u16 *arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    void *temp_r0;

    temp_r0 = func_020249ec(arg1, arg2);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    if ((0xC & ((u32) (*arg1 << 0x1C) >> 0x1C)) == 0xC) {
        sp8 = M2C_FIELD(temp_r0, s32 *, 0);
        sp4 = M2C_FIELD(temp_r0, s32 *, 4);
        func_02067fcc(arg0, &sp8, &sp4);
        return;
    }
    sp0 = M2C_FIELD(temp_r0, s32 *, 0);
    func_02067fd8(arg0, &sp0);
}
