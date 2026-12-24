/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_ov105_02227aa8();         /* extern */
M2C_UNK func_ov105_02227ac0();              /* extern */
M2C_UNK func_ov105_02227ac4();        /* extern */
M2C_UNK func_ov105_02227ad0(); /* extern */

void func_ov105_02227a5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 sp8[3];

    func_ov105_02227aa8(arg0, arg8, arg9);
    func_ov105_02227ac0(arg0 + 0x5C, arg1);
    func_02001ff8(sp8, arg2);
    func_ov105_02227ac4(arg0 + 0x5C, sp8);
    func_ov105_02227ad0(arg0 + 0x5C, arg3, arg4, arg5, arg6, arg7);
}
