/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov058_02221f24();   /* extern */
M2C_UNK func_ov058_02221f78();        /* extern */

void func_ov058_02221f08(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov058_02221f78(&sp0, arg2);
    func_ov058_02221f24(arg0, arg1, &sp0);
}
