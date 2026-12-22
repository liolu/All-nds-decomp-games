/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02062274();                    /* extern */
s32 func_02063198();                /* extern */
M2C_UNK func_020631e0();   /* extern */

void func_020586d0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02063198(arg2, arg3)) {
        func_020631e0(arg2, arg3, 0);
    }
    func_02062274(arg0, arg0 + arg1);
}
