/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201dfd0();                    /* extern */
M2C_UNK func_020212e0();                    /* extern */
M2C_UNK func_020f7c90();             /* extern */
s32 func_021527b0();                             /* extern */

s32 func_02133fb8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    func_020f7c90(&sp0, arg0 + 0x30, arg1);
    if (sp0 == 0) {
        return 0;
    }
    if (func_021527b0(arg2) == 0) {
        func_020212e0(sp0, 0);
        return 0;
    }
    func_020212e0(sp0, 1);
    func_0201dfd0(sp0, arg2);
    return 1;
}
