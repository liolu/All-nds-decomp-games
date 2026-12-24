/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov106_02223240();        /* extern */
M2C_UNK func_ov106_02223250();             /* extern */
M2C_UNK func_ov106_02224a14(); /* extern */

void func_ov106_022249f0(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_ov106_02223250(&sp4);
    func_ov106_02223240(&sp0, arg1);
    func_ov106_02224a14(arg0, &sp4, &sp0);
}
