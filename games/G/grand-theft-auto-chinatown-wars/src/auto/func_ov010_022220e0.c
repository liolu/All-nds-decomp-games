/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov010_02220be4();              /* extern */
s32 func_ov010_02222104();            /* extern */
M2C_UNK func_ov010_0222211c();             /* extern */

void func_ov010_022220e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov010_0222211c(sp0);
    func_ov010_02220be4(arg0, func_ov010_02222104(sp0, arg2));
}
