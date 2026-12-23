/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_0205f38c(void *arg0) {
    s32 var_r3;
    s32 var_r3_2;

    if (M2C_FIELD(arg0, s32 *, 0x2A4) != 0) {
        var_r3 = 4;
    } else {
        var_r3 = 2;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x2C) + 2) * 8,
                  (M2C_FIELD(arg0, s32 *, 0x290) * 0x10) + ((M2C_FIELD(arg0, s32 *, 0x30) + var_r3) * 8));
    if (M2C_FIELD(arg0, s32 *, 0x2A4) != 0) {
        var_r3_2 = 3;
    } else {
        var_r3_2 = 1;
    }
    func_02038b30(M2C_FIELD(arg0, s32 *, 4), (M2C_FIELD(arg0, s32 *, 0x2C) + 3) * 8,
                  (M2C_FIELD(arg0, s32 *, 0x290) * 0x10) + ((M2C_FIELD(arg0, s32 *, 0x30) + var_r3_2) * 8));
}
