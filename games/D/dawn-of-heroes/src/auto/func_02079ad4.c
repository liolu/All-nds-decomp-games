/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020780d0();            /* extern */
s32 func_020798e8();         /* extern */
s32 func_020799a4();                          /* extern */

s32 func_02079ad4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;

    if (func_020798e8(arg0, 3, arg3 + 0x27 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44), &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_020780d0(arg0 + 0x50, arg1, 0x20);
    func_020780d0(arg0 + 0x50, arg2, arg3);
    if (func_020799a4(arg0) != 0) {
        return 1;
    }
    return 0;
}
