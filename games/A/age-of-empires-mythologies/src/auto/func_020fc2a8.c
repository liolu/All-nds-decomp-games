/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fa6b0();            /* extern */
s32 func_020fc104();         /* extern */
s32 func_020fc1c0();                          /* extern */

s32 func_020fc2a8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    if (func_020fc104(arg0, 2, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 0x47, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_020fa6b0(arg0 + 0x50, arg1, 0x20);
    func_020fa6b0(arg0 + 0x50, arg2, 0x20);
    if (func_020fc1c0(arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    return 1;
}
