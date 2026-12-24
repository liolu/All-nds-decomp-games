/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_ov099_02225f68();        /* extern */

void func_ov099_02225f3c(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&sp4);
    func_ov099_02225f68(arg0, &sp4);
    func_02001968(&sp0, arg1);
    func_ov099_02225f68(arg0 + 0x48, &sp0);
}
