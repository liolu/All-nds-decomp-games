#include "m2c.h"

M2C_UNK func_02043a04();       /* extern */

void func_02010edc(M2C_UNK arg0, s32 arg1) {
    func_02043a04(arg0, arg1, 4);
    func_02043a04(arg0, arg1 + 2, 1);
    func_02043a04(arg0, arg1 + 4, 0xA);
    func_02043a04(arg0, arg1 + 6, 7);
    func_02043a04(arg0, arg1 + 7, 7);
}
