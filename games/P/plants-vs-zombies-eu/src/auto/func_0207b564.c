/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02050234();                /* extern */
s32 func_0207b034();                             /* extern */
extern M2C_UNK data_020e7934;

void func_0207b564(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(((arg0 * 0x2C) + (s32) &data_020e7934), s32 *, 8);
    if (temp_r0 != -1) {
        func_02050234(temp_r0, 1);
    }
    if (arg0 == 2) {
        func_02050234(0x24, 1);
    }
    if (arg0 == 0x14) {
        func_02050234(0x22, 1);
    }
    if (arg0 == 0x16) {
        func_02050234(0x5E, 1);
        func_02050234(0x22, 1);
    }
    if (func_0207b034(arg0) == 0) {
        return;
    }
    func_02050234(0x48, 1);
}
