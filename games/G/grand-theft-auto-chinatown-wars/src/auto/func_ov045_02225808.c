/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2b90();         /* extern */

void func_ov045_02225808(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02002008(&sp0, arg2);
    func_020a2b90(arg0, arg1, &sp0);
}
