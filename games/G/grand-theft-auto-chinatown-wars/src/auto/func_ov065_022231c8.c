/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov065_02222780();                  /* extern */
M2C_UNK func_ov065_022231fc();        /* extern */
M2C_UNK func_ov065_02223244();        /* extern */

void func_ov065_022231c8(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_ov065_022231fc(sp0, arg0 + 0x8E4);
    func_ov065_02223244(func_ov065_02222780(arg0 + 0x4CC, arg1), sp0);
    func_020b01b8(sp0);
}
