/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab78c();                         /* extern */
M2C_UNK func_020ab828();                         /* extern */
M2C_UNK func_020abb40();                         /* extern */
M2C_UNK func_020abb90();                         /* extern */

void func_02006878(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020ab828(arg2);
            return;
        }
        func_020ab78c(arg2);
        return;
    }
    if (arg1 == 1) {
        func_020abb90(arg2);
        return;
    }
    func_020abb40(arg2);
}
