/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_ov095_02222a08();                /* extern */

void func_ov095_02222cb0(void *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x48) = func_020b40f4(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x50) = 0x91;
    func_020a6cf8(sp0, arg0 + 0x1C);
    func_02001c54(arg0 + 0x2C, sp0);
    func_ov095_02222a08(arg0);
}
