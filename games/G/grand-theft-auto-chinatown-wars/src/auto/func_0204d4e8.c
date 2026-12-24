/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8470();        /* extern */
M2C_UNK func_02049df8();                      /* extern */

void func_0204d4e8(void *arg0) {
    s32 sp4[3];
    s32 sp0[1];

    if ((M2C_FIELD(arg0, u8 *, 0x18A) != 0) && (M2C_FIELD(arg0, u8 *, 0x97) == 0)) {
        (*(s32 *) sp0) = 0xF3C;
        func_01ff8470(sp4, arg0 + 0x9C, sp0);
        M2C_FIELD(arg0, s32 *, 0x9C) = (*(s32 *) sp4);
        M2C_FIELD(arg0, s32 *, 0xA0) = M2C_FIELD(sp4, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xA4) = M2C_FIELD(sp4, s32 *, 8);
    }
    func_02049df8(arg0);
}
