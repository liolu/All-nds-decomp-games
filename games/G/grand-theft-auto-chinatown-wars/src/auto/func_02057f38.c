/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020544a4();                            /* extern */
M2C_UNK func_02058644();                         /* extern */
M2C_UNK func_020602d4();                         /* extern */

void func_02057f38(s32 arg0, s32 arg1) {
    func_020544a4();
    if (arg1 != 0) {
        func_020602d4(arg0 + 0x98);
        func_02058644(arg0);
    }
}
