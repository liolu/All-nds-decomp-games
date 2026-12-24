/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020b88f0();         /* extern */

void func_ov020_022221b0(s32 arg0) {
    s32 sp0[2];

    func_020abcc4(sp0, arg0 + 0x1C);
    func_020b88f0(sp0, 1, 0);
    func_02016c74(sp0);
}
