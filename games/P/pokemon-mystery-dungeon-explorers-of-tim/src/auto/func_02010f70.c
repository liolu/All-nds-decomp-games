#include "m2c.h"

M2C_UNK func_02043a84();       /* extern */
M2C_UNK func_0207a344();       /* extern */

void func_02010f70(M2C_UNK arg0, s32 arg1) {
    func_0207a344(arg1, 0, 8);
    func_02043a84(arg0, arg1, 4);
    func_02043a84(arg0, arg1 + 2, 1);
    func_02043a84(arg0, arg1 + 4, 0xA);
    func_02043a84(arg0, arg1 + 6, 7);
    func_02043a84(arg0, arg1 + 7, 7);
}
