/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02043a84();      /* extern */
s8 func_020442c4();                               /* extern */
M2C_UNK func_0204457c();               /* extern */

void func_0204cd70(M2C_UNK arg0, u8 *arg1) {
    u8 sp0;
    s8 var_r0;

    func_02043a84(arg0, arg1, 4);
    func_0204457c(arg0, arg1 + 4);
    if (M2C_FIELD(arg1, u8 *, 0) != 1) {
        M2C_FIELD(arg1, s32 *, 8) = 0;
    } else {
        func_02043a84(arg0, arg1 + 8, 0x18);
    }
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    func_02043a84(arg0, arg1 + 0x14, 0x40);
    func_02043a84(arg0, arg1 + 0x1C, 4);
    func_02043a84(arg0, arg1 + 0x1D, 0x50);
    if (M2C_FIELD(arg1, u8 *, 0) == 1) {
        M2C_FIELD(arg1, s16 *, 0xA0) = 0;
        M2C_FIELD(arg1, s16 *, 0xA2) = 0;
    } else {
        func_02043a84(arg0, arg1 + 0xA0, 0xA);
        func_02043a84(arg0, arg1 + 0xA2, 0xA);
    }
    func_02043a84(arg0, arg1 + 0xA4, 0x40);
    M2C_FIELD(arg1, s8 *, 0xAC) = func_020442c4(M2C_FIELD(arg1, u8 *, 4));
    M2C_FIELD(arg1, s8 *, 0xAD) = 1;
    func_02043a84(arg0, &sp0);
    if (sp0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0xAE) = var_r0;
}
