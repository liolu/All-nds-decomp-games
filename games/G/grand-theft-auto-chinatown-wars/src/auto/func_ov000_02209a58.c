/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6474();                       /* extern */
s32 func_020a67d0();                        /* extern */
M2C_UNK func_020b25bc();              /* extern */
s32 func_ov000_02209264();                       /* extern */

s32 func_ov000_02209a58(s32 arg0) {
    s32 sp0[15];

    if ((func_020a67d0(arg0, 0x346) != 0) ||
        ((func_ov000_02209264(arg0) != 0) && (func_020b25bc(sp0, arg0), (func_020a6474(sp0) == 0x346)))) {
        return 1;
    }
    return 0;
}
