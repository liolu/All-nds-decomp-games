/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fc218();                            /* extern */
M2C_UNK func_020fc47c();                            /* extern */

void func_020fc6f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_020fc218();
        return;
    }
    func_020fc47c();
}
