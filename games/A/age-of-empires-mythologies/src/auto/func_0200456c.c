/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144fc();                    /* extern */
M2C_UNK func_02115178();          /* extern */
M2C_UNK func_021151c8();          /* extern */

void func_0200456c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_021144fc(arg1, arg3);
    func_021144fc(arg2, arg3);
    if (arg4 == 0x20) {
        func_02115178(arg0, arg1, arg2, arg3);
        return;
    }
    func_021151c8(arg0, arg1, arg2, arg3);
}
