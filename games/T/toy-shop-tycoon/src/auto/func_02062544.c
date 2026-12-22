#include "m2c.h"

M2C_UNK func_02007cdc();                    /* extern */
M2C_UNK func_020087e0();                         /* extern */
M2C_UNK func_020624c4();       /* extern */

void func_02062544(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020624c4(arg0, arg2, arg3);
    func_02007cdc(arg0, arg0 + arg1);
    func_020087e0(arg0);
}
