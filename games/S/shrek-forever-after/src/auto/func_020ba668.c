/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202cae4();                    /* extern */
M2C_UNK func_020ba6bc();        /* extern */
M2C_UNK func_020ba6c8();               /* extern */

void func_020ba668(void *arg0, u16 *arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    void *temp_r0;

    temp_r0 = func_0202cae4(arg1, arg2);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    if ((0xC & ((u32) (*arg1 << 0x1C) >> 0x1C)) == 0xC) {
        sp8 = M2C_FIELD(temp_r0, s32 *, 0);
        sp4 = M2C_FIELD(temp_r0, s32 *, 4);
        func_020ba6bc(arg0, &sp8, &sp4);
        return;
    }
    sp0 = M2C_FIELD(temp_r0, s32 *, 0);
    func_020ba6c8(arg0, &sp0);
}
