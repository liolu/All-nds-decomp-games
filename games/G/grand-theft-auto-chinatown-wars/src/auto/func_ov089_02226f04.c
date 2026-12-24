/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */

void func_ov089_02226f04(void *arg0, s32 arg1, M2C_UNK *arg2, s32 arg3) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_02001c54(arg0 + 0x38, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = arg3;
    M2C_FIELD(arg0, s8 *, 0x58)  = 0;
    func_02002008(sp0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x48, spC);
}
