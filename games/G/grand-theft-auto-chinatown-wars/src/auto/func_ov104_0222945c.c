/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_ov104_02226520();    /* extern */
M2C_UNK func_ov104_022269ac();        /* extern */
M2C_UNK func_ov104_02229494();           /* extern */

void func_ov104_0222945c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    M2C_UNK sp0;

    func_ov104_02229494(arg1, arg5, arg6);
    func_02001970(&sp0, 0x1800);
    func_ov104_022269ac(arg1, &sp0);
    func_ov104_02226520(arg1, arg2, arg3, arg4);
}
