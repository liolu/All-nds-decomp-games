/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
s32 func_ov001_02203d80();                 /* extern */
M2C_UNK func_ov001_02210e08();             /* extern */

void func_ov001_022073c8(void) {
    s32 sp0[58];

    if (func_ov001_02203d80(sp0) != 1) {
        func_02136a60();
    }
    func_ov001_02210e08(sp0);
}
