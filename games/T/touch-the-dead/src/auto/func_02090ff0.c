/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089414();                    /* extern */
M2C_UNK func_02089438();                            /* extern */
M2C_UNK func_020927c0();               /* extern */

void func_02090ff0(s32 arg0, s32 arg1, s32 arg2) {
    func_02089414(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02089438();
    func_020927c0(arg2, arg0, arg1);
}
