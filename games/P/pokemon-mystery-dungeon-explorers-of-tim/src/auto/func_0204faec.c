#include "m2c.h"

M2C_UNK func_02043a84();      /* extern */
M2C_UNK func_02044520();               /* extern */

void func_0204faec(M2C_UNK arg0, u8 *arg1) {
    u8 sp0;
    s8 var_r3;

    func_02043a84(arg0, arg1, 4);
    func_02043a84(arg0, arg1 + 1, 4);
    func_02043a84(arg0, arg1 + 2, 4);
    func_02043a84(arg0, arg1 + 0xC, 0xB);
    func_02043a84(arg0, arg1 + 0xE, 0xB);
    func_02043a84(arg0, arg1 + 0x10, 0xA);
    func_02043a84(arg0, arg1 + 0x12, 4);
    func_02043a84(arg0, arg1 + 0x14, 0xB);
    func_02043a84(arg0, &sp0, 1);
    if (sp0 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0x16) = var_r3;
    func_02043a84(arg0, arg1 + 0x18, 0xB);
    func_02043a84(arg0, arg1 + 8, 0x18);
    func_02044520(arg0, arg1 + 4);
}
