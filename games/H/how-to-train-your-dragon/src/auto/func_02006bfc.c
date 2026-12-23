/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c78b8();                         /* extern */
M2C_UNK func_020c7958();                         /* extern */
M2C_UNK func_020c7cb8();                         /* extern */
M2C_UNK func_020c7d08();                         /* extern */

void func_02006bfc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020c7958(arg2);
            return;
        }
        func_020c78b8(arg2);
        return;
    }
    if (arg1 == 1) {
        func_020c7d08(arg2);
        return;
    }
    func_020c7cb8(arg2);
}
