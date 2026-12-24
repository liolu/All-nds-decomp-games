/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a74bc();                             /* extern */
M2C_UNK func_020ed324();    /* extern */

void func_ov081_022264f8(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_02002008(&sp0, 4);
    func_020ed324(func_020a74bc(arg0), 0, &sp0, arg1);
}
