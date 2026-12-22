#include "m2c.h"

M2C_UNK func_02043a84();      /* extern */
M2C_UNK func_02044520();               /* extern */

void func_0204cc54(M2C_UNK arg0, u8 *arg1) {
    u8 sp0;
    s8 var_r0;
    s8 var_r2;

    func_02043a84(arg0, arg1, 4);
    func_02044520(arg0, arg1 + 4);
    func_02043a84(arg0, arg1 + 8, 0x18);
    func_02043a84(arg0, arg1 + 0xC, 0x40);
    func_02043a84(arg0, arg1 + 0x14, 0x40);
    func_02043a84(arg0, arg1 + 0x1C, 4);
    func_02043a84(arg0, arg1 + 0x1D, 0x50);
    func_02043a84(arg0, arg1 + 0x32, 0x120);
    func_02043a84(arg0, arg1 + 0x56, 0x240);
    func_02043a84(arg0, arg1 + 0xA0, 0xB);
    func_02043a84(arg0, arg1 + 0xA2, 0xA);
    func_02043a84(arg0, arg1 + 0xA4, 0x40);
    func_02043a84(arg0, arg1 + 0xAC, 8);
    func_02043a84(arg0, &sp0, 1);
    if (sp0 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0xAD) = var_r2;
    func_02043a84(arg0, &sp0, 1);
    if (sp0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0xAE) = var_r0;
}
