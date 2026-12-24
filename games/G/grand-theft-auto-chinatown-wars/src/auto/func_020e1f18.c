/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e1f34();                         /* extern */
s32 func_020ecb78();                             /* extern */
M2C_UNK func_020f1444();                            /* extern */

void func_020e1f18(s32 arg0) {
    func_020f1444();
    if (func_020ecb78(arg0) != 0) {
        func_020e1f34(arg0);
    }
}
