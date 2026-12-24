/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a68dc();                    /* extern */
M2C_UNK func_ov095_02221bf0();                   /* extern */

void func_ov095_022272e0(s32 arg0, s32 arg1, s32 arg2) {
    func_020a68dc(arg0 + 0x1C);
    func_020a68dc(arg0 + 0x24, arg2);
    func_ov095_02221bf0(arg0);
}
