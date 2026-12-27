/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144224();                    /* extern */
s32 func_02145088();                /* extern */
M2C_UNK func_021450ac();   /* extern */

void func_0213d2bc(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02145088(arg2, arg3)) {
        func_021450ac(arg2, arg3, 0);
    }
    func_02144224(arg0, arg0 + arg1);
}
