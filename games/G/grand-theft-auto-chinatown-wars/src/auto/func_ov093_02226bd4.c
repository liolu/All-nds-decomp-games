/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_ov093_02225088();           /* extern */
M2C_UNK func_ov093_02225448();           /* extern */
M2C_UNK func_ov093_022254a4();           /* extern */

void func_ov093_02226bd4(void *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    func_02002008(sp0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x7C, spC);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_020b01d8(arg0 + 0x120, arg2);
    func_ov093_02225088(arg0, 1);
    func_ov093_02225448(arg0, 1);
    func_ov093_022254a4(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x368) = arg1;
}
