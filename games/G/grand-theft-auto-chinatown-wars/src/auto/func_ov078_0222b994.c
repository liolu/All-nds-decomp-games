/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov078_0222b9c0();   /* extern */

void func_ov078_0222b994(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020b7848(sp0, arg2);
    func_ov078_0222b9c0(arg0 + 0x13E4, arg1, sp0);
    func_02016c74(sp0);
}
