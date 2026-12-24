/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a15a0();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */

s32 func_ov025_022226b0(s32 arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if ((func_020a74d8(arg1) == 0) || (func_020a6f30(arg1) == 0)) {
        return 0;
    }
    func_020a6cf8(sp10, arg0 + 0x1FC);
    func_020a6cf8(sp4, arg1);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    return func_020a15a0(sp0, arg0 + 0x1F8);
}
