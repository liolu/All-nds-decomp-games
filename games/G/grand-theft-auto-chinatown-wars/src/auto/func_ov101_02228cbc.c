/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov101_02228ce4(); /* extern */

void func_ov101_02228cbc(void *arg0) {
    s32 sp0[2];

    func_020b7848(sp0, arg0 + 0x1C);
    func_ov101_02228ce4(arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x94), sp0);
    func_02016c74(sp0);
}
