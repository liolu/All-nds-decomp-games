/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();                   /* extern */
M2C_UNK func_ov088_022268f4();        /* extern */

void func_ov088_022268cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020abc14(sp0);
    func_ov088_022268f4(arg0 + 0x1C + (0x10C * arg2), sp0);
    func_02016c68(sp0);
}
