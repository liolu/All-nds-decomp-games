#include "m2c.h"

M2C_UNK func_02008ed0();                    /* extern */
M2C_UNK func_02009aa4();                         /* extern */
M2C_UNK func_0202cfc4();       /* extern */

void func_0202d074(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0202cfc4(arg0, arg2, arg3);
    func_02008ed0(arg0, arg0 + arg1);
    func_02009aa4(arg0);
}
