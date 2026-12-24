/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov053_02223004();        /* extern */
M2C_UNK func_ov053_02223038();        /* extern */

void func_ov053_02222fe0(s32 arg0) {
    s32 sp0[2];

    func_ov053_02223004(sp0, arg0 + 0x64);
    func_ov053_02223038(arg0, sp0);
    func_020b01b8(sp0);
}
