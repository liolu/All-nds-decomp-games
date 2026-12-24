/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
s32 func_020a2b24();                  /* extern */

void func_ov084_02220c2c(M2C_UNK *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02001968(&sp0);
    func_02001968(arg0, func_020a2b24(&sp0, arg2));
}
