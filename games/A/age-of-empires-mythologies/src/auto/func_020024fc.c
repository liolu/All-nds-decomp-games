/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021118c8();                         /* extern */
M2C_UNK func_02111968();                         /* extern */
M2C_UNK func_02111d38();                         /* extern */
M2C_UNK func_02111d88();                         /* extern */

void func_020024fc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_02111968(arg2);
            return;
        }
        func_021118c8(arg2);
        return;
    }
    if (arg1 == 1) {
        func_02111d88(arg2);
        return;
    }
    func_02111d38(arg2);
}
