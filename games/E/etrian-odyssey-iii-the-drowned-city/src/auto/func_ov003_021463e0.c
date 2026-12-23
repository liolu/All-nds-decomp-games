/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207ea44();                     /* extern */
s32 func_0207ec68();                                /* extern */
M2C_UNK func_ov003_02145350();       /* extern */
M2C_UNK func_ov003_02146b54();                      /* extern */
M2C_UNK func_ov003_021470bc();                /* extern */
M2C_UNK func_ov003_02147b70();                      /* extern */

s32 func_ov003_021463e0(void *arg0) {
    func_ov003_02146b54();
    if (func_0207ec68() == 1) {
        func_ov003_021470bc(arg0);
        func_ov003_02147b70();
        func_0207ea44(1);
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0xA;
        return 1;
    }
    if (func_0207ec68() == 2) {
        func_ov003_02145350(arg0, 1);
        func_0207ea44(1);
        M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
    }
    return 0;
}
